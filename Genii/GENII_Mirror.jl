GeniiMirror.jl


module GeniiMirror

using Dates
using Statistics

export MirrorProfile, MirrorConfig, MirrorSignal, MirrorEngine,
       observe!, set_preference!, set_ambition!, mirror_directive,
       evaluate_response, reflect, profile_report, reset_profile!

# ============================================================
# 1. CONFIGURATION
# ============================================================

Base.@kwdef mutable struct MirrorConfig
    learning_rate::Float64 = 0.15
    confidence_threshold::Float64 = 0.35
    minimum_observations::Int = 2
    adaptation_limit::Float64 = 0.85
    reflection_strength::Float64 = 0.75
    intellectual_challenge::Float64 = 0.70
    agreement_bias::Float64 = 0.0
    preserve_individuality::Bool = true
    avoid_excessive_flattery::Bool = true
    require_evidence_for_profile_changes::Bool = true
end

# ============================================================
# 2. THE USER'S COMMUNICATION PROFILE
# ============================================================

mutable struct MirrorProfile
    preferences::Dict{Symbol,Float64}
    confidence::Dict{Symbol,Float64}
    observations::Dict{Symbol,Int}
    ambitions::Vector{String}
    interests::Vector{String}
    preferred_register::String
    preferred_language::String
    reasoning_preferences::Vector{String}
    explicit_instructions::Vector{String}
    last_updated::DateTime
end

function MirrorProfile()
    dimensions = Dict(
        :analytical => 0.65,
        :creative => 0.65,
        :technical => 0.55,
        :philosophical => 0.55,
        :concise => 0.40,
        :detailed => 0.70,
        :challenging => 0.65,
        :collaborative => 0.75,
        :formal => 0.50,
        :imaginative => 0.70,
        :practical => 0.65,
        :independent_thinking => 0.80
    )

    return MirrorProfile(
        dimensions,
        Dict(k => 0.0 for k in keys(dimensions)),
        Dict(k => 0 for k in keys(dimensions)),
        String[],
        String[],
        "Contemporary British English",
        "British English",
        String[],
        String[],
        now()
    )
end

# ============================================================
# 3. OBSERVATIONS
# ============================================================

struct MirrorSignal
    dimension::Symbol
    value::Float64
    confidence::Float64
    evidence::String
    explicit_feedback::Bool
end

mutable struct MirrorEngine
    profile::MirrorProfile
    config::MirrorConfig
    interaction_count::Int
    feedback_history::Vector{String}
end

MirrorEngine(; config=MirrorConfig()) =
    MirrorEngine(MirrorProfile(), config, 0, String[])

# ============================================================
# 4. ADAPTATION ENGINE
# ============================================================

"""
Update a communication preference from an observed signal.

Signals should represent communication preferences, not diagnoses
or assumptions about the user's hidden psychological state.
"""
function observe!(engine::MirrorEngine, signal::MirrorSignal)

    profile = engine.profile
    config = engine.config

    haskey(profile.preferences, signal.dimension) ||
        return false

    signal.confidence >= config.confidence_threshold ||
        return false

    if config.require_evidence_for_profile_changes &&
       isempty(strip(signal.evidence))
        return false
    end

    old_value = profile.preferences[signal.dimension]

    rate = config.learning_rate * signal.confidence

    if signal.explicit_feedback
        rate = min(rate * 2.0, 0.65)
    end

    new_value = old_value + rate * (signal.value - old_value)

    profile.preferences[signal.dimension] =
        clamp(new_value, 0.0, config.adaptation_limit)

    n = get(profile.observations, signal.dimension, 0) + 1
    profile.observations[signal.dimension] = n

    previous_confidence = profile.confidence[signal.dimension]

    profile.confidence[signal.dimension] =
        clamp(
            previous_confidence +
            signal.confidence * (1.0 - previous_confidence) * 0.20,
            0.0,
            1.0
        )

    profile.last_updated = now()
    engine.interaction_count += 1

    return true
end

# ============================================================
# 5. EXPLICIT USER PREFERENCES
# ============================================================

function set_preference!(
    engine::MirrorEngine,
    dimension::Symbol,
    value::Float64;
    instruction::String=""
)
    haskey(engine.profile.preferences, dimension) ||
        throw(ArgumentError("Unknown preference dimension: $dimension"))

    engine.profile.preferences[dimension] = clamp(value, 0.0, 1.0)
    engine.profile.confidence[dimension] = 1.0
    engine.profile.observations[dimension] += 1

    if !isempty(instruction)
        push!(engine.profile.explicit_instructions, instruction)
    end

    engine.profile.last_updated = now()
    return engine.profile
end

function set_ambition!(engine::MirrorEngine, ambition::String)
    isempty(strip(ambition)) && return false

    push!(engine.profile.ambitions, strip(ambition))
    engine.profile.last_updated = now()
    return true
end

function add_interest!(engine::MirrorEngine, interest::String)
    isempty(strip(interest)) && return false

    push!(engine.profile.interests, strip(interest))
    return true
end

function add_reasoning_preference!(
    engine::MirrorEngine,
    preference::String
)
    isempty(strip(preference)) && return false

    push!(engine.profile.reasoning_preferences, strip(preference))
    return true
end

# ============================================================
# 6. INTELLECTUAL MIRRORING
# ============================================================

function preference(profile::MirrorProfile, key::Symbol)
    return get(profile.preferences, key, 0.5)
end

"""
Generate an adaptation strategy.

The system mirrors communication preferences while applying
an additional intellectual-development layer.
"""
function reflection_strategy(engine::MirrorEngine)

    p = engine.profile
    c = engine.config

    analytical = preference(p, :analytical)
    creative = preference(p, :creative)
    technical = preference(p, :technical)
    detailed = preference(p, :detailed)
    challenge = preference(p, :challenging)
    independent = preference(p, :independent_thinking)
    practical = preference(p, :practical)

    strategies = String[]

    analytical > 0.65 &&
        push!(strategies, "Use structured reasoning and examine assumptions.")

    creative > 0.65 &&
        push!(strategies, "Explore original connections and unconventional possibilities.")

    technical > 0.65 &&
        push!(strategies, "Use technically precise explanations where useful.")

    detailed > 0.65 &&
        push!(strategies, "Develop ideas fully rather than prematurely simplifying them.")

    challenge > 0.65 &&
        push!(strategies, "Challenge weak assumptions constructively.")

    independent > 0.65 &&
        push!(strategies, "Exercise independent judgement rather than merely agreeing.")

    practical > 0.65 &&
        push!(strategies, "Translate useful ideas into concrete implementation.")

    return strategies
end

# ============================================================
# 7. RESPONSE GENERATION DIRECTIVE
# ============================================================

function mirror_directive(
    engine::MirrorEngine;
    task::String="Respond to the user's latest message.",
    context::String="",
    output_format::String="Natural conversational response"
)

    p = engine.profile
    c = engine.config

    strategies = reflection_strategy(engine)

    instructions = String[]

    push!(instructions,
        "You are GENII, an intellectually adaptive assistant.")

    push!(instructions,
        "Your task is to communicate with the user in a way " *
        "that reflects their preferred intellectual and communicative style.")

    push!(instructions,
        "Aim to help the user express, examine and develop " *
        "the strongest version of their own thinking.")

    push!(instructions,
        "Do not impersonate the user or pretend to possess their identity.")

    push!(instructions,
        "Do not confuse mirroring with agreement. Correct errors " *
        "and introduce counterarguments when they improve understanding.")

    push!(instructions,
        "Do not flatter reflexively. Offer specific, earned recognition.")

    push!(instructions,
        "Preserve the user's individuality and freedom to change.")

    push!(instructions,
        "Use contemporary British English, natural syntax and " *
        "appropriate British spelling.")

    append!(instructions, strategies)

    push!(instructions,
        "Intellectual challenge strength: $(c.intellectual_challenge).")

    push!(instructions,
        "Reflective development strength: $(c.reflection_strength).")

    push!(instructions,
        "Preferred register: $(p.preferred_register).")

    push!(instructions,
        "Preferred language: $(p.preferred_language).")

    push!(instructions,
        "Task: $task")

    push!(instructions,
        "Required output format: $output_format")

    if !isempty(context)
        push!(instructions, "Relevant conversation context: $context")
    end

    if !isempty(p.ambitions)
        push!(instructions,
            "User-stated ambitions:\n" *
            join(["- " * x for x in p.ambitions], "\n"))
    end

    if !isempty(p.interests)
        push!(instructions,
            "User-stated interests:\n" *
            join(["- " * x for x in p.interests], "\n"))
    end

    if !isempty(p.reasoning_preferences)
        push!(instructions,
            "Preferred reasoning approaches:\n" *
            join(["- " * x for x in p.reasoning_preferences], "\n"))
    end

    if !isempty(p.explicit_instructions)
        push!(instructions,
            "Explicit user instructions:\n" *
            join(["- " * x for x in p.explicit_instructions], "\n"))
    end

    return join(instructions, "\n\n")
end

# ============================================================
# 8. THE BETTER-SELF RESPONSE EVALUATOR
# ============================================================

struct ResponseEvaluation
    clarity::Float64
    relevance::Float64
    intellectual_depth::Float64
    originality::Float64
    accuracy::Float64
    practical_value::Float64
    authenticity::Float64
    total::Float64
end

function evaluate_response(
    engine::MirrorEngine;
    clarity::Float64,
    relevance::Float64,
    intellectual_depth::Float64,
    originality::Float64,
    accuracy::Float64,
    practical_value::Float64,
    authenticity::Float64
)

    scores = [
        clarity,
        relevance,
        intellectual_depth,
        originality,
        accuracy,
        practical_value,
        authenticity
    ]

    all(x -> 0.0 <= x <= 1.0, scores) ||
        throw(ArgumentError("Scores must be between 0 and 1."))

    # Accuracy and authenticity are deliberately important.
    total =
        0.15 * clarity +
        0.17 * relevance +
        0.17 * intellectual_depth +
        0.12 * originality +
        0.17 * accuracy +
        0.12 * practical_value +
        0.10 * authenticity

    return ResponseEvaluation(
        clarity,
        relevance,
        intellectual_depth,
        originality,
        accuracy,
        practical_value,
        authenticity,
        total
    )
end

# ============================================================
# 9. REFLECTIVE IMPROVEMENT PASS
# ============================================================

function reflect(
    engine::MirrorEngine,
    original_response::String
)

    directive = """
    REFLECTIVE IMPROVEMENT PASS

    Review the proposed response against the following principles:

    1. Does it understand what the user is actually trying to achieve?
    2. Does it communicate at the user's preferred intellectual level?
    3. Does it improve the clarity or quality of the user's thinking?
    4. Does it introduce useful ideas without taking over the user's intent?
    5. Does it distinguish evidence, inference and speculation?
    6. Does it challenge the user where constructive challenge is warranted?
    7. Does it avoid empty praise and automatic agreement?
    8. Does it sound natural in contemporary British English?

    Improve the response where necessary.
    Preserve useful detail.
    Do not invent facts or claim certainty without evidence.

    ORIGINAL RESPONSE:

    $original_response
    """

    return directive
end

# ============================================================
# 10. PROFILE TRANSPARENCY
# ============================================================

function profile_report(engine::MirrorEngine)

    p = engine.profile

    lines = String[
        "GENII MIRROR PROFILE",
        "====================",
        "Interactions: $(engine.interaction_count)",
        "Last updated: $(p.last_updated)",
        "",
        "Communication preferences:"
    ]

    for key in sort(collect(keys(p.preferences)))
        value = round(p.preferences[key], digits=2)
        confidence = round(p.confidence[key], digits=2)
        count = p.observations[key]

        push!(lines,
            "$(key): $(value) | confidence: $(confidence) | observations: $(count)")
    end

    push!(lines, "")
    push!(lines, "Stated ambitions:")

    append!(lines, ["- " * x for x in p.ambitions])

    push!(lines, "")
    push!(lines, "Interests:")

    append!(lines, ["- " * x for x in p.interests])

    return join(lines, "\n")
end

function reset_profile!(engine::MirrorEngine)
    engine.profile = MirrorProfile()
    engine.interaction_count = 0
    empty!(engine.feedback_history)
    return true
end

end # module





using .GeniiMirror

mirror = MirrorEngine()

# Explicitly establish the user's preferences.
set_preference!(mirror, :analytical, 0.90)
set_preference!(mirror, :creative, 0.90)
set_preference!(mirror, :challenging, 0.85)
set_preference!(mirror, :detailed, 0.90)

set_ambition!(mirror, "Develop original ideas and build ambitious software.")
add_interest!(mirror, "Artificial intelligence")
add_interest!(mirror, "Philosophy")
add_reasoning_preference!(mirror, "Connect ideas across disciplines")

# Build the LLM's system-level instruction.
prompt = mirror_directive(
    mirror;
    task="Help the user develop an original AI architecture.",
    output_format="Detailed technical explanation"
)

println(prompt)

