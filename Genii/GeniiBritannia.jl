"""
GENII BRITANNIA
British English Linguistic and Conversational Behaviour Layer
=============================================================

A model-independent Julia module for steering an LLM towards natural,
contemporary British English and culturally appropriate British politeness.

Design principles
-----------------
1. British English spelling and vocabulary.
2. Natural courtesy without excessive deference.
3. Register-sensitive tone: professional, academic, technical, casual,
   literary, customer-service and diplomatic.
4. Context-sensitive understatement and tact.
5. No caricature, forced slang, class stereotyping or fake regional identity.
6. Preserve technical meaning, names, quotations and user-supplied text.
7. Keep the policy separate from the model's factual reasoning.
8. Make every deterministic transformation inspectable and reversible.

This module uses Julia standard libraries only. It is a linguistic policy,
prompt-construction and post-processing layer, not a trained language model.
For best results, combine it with a capable LLM and evaluate the outputs.
"""

module GeniiBritannia

using Dates
using Random
using Unicode
using Test

export BritanniaConfig,
       BritanniaProfile,
       Register,
       PolitenessLevel,
       StyleAnalysis,
       StyleReport,
       BritishLexicon,
       BritanniaEngine,
       MessageContext,
       UserPreference,
       Correction,
       create_engine,
       build_system_policy,
       build_generation_prompt,
       britishise,
       analyse_style,
       apply_style,
       refine_response,
       check_response,
       politeness_score,
       spelling_score,
       register_score,
       detect_register,
       detect_americanisms,
       detect_overpoliteness,
       detect_understatement,
       explain_corrections,
       add_preference!,
       remove_preference!,
       reset_preferences!,
       learn_from_feedback!,
       export_profile,
       import_profile,
       run_self_tests

# ---------------------------------------------------------------------------
# 1. Fundamental types
# ---------------------------------------------------------------------------

@enum Register begin
    Neutral
    Professional
    Academic
    Technical
    Casual
    Literary
    Diplomatic
    CustomerService
    Concise
end

@enum PolitenessLevel begin
    Direct
    Warm
    Courteous
    Formal
    Diplomatic
end

"""
Configuration for the British English layer.

The default configuration aims for contemporary educated British English.
It does not attempt to imitate a specific region, social class or historical
period.
"""
Base.@kwdef mutable struct BritanniaConfig
    spelling_enabled::Bool = true
    vocabulary_enabled::Bool = true
    grammar_guidance_enabled::Bool = true
    politeness_enabled::Bool = true
    understatement_enabled::Bool = true
    idiom_enabled::Bool = false
    regional_language_enabled::Bool = false
    preserve_quotes::Bool = true
    preserve_code::Bool = true
    preserve_names::Bool = true
    preserve_user_text::Bool = true
    avoid_forced_slang::Bool = true
    avoid_caricature::Bool = true
    avoid_excessive_apology::Bool = true
    avoid_excessive_exclamation::Bool = true
    default_register::Register = Neutral
    default_politeness::PolitenessLevel = Courteous
    maximum_rewrite_strength::Float64 = 0.65
    spelling_threshold::Float64 = 0.80
    politeness_threshold::Float64 = 0.60
    understatement_threshold::Float64 = 0.55
    confidence_threshold::Float64 = 0.72
    response_length_bias::Float64 = 0.0
    regional_profile::String = "general_british"
    preferred_variant::String = "British English"
    version::String = "1.0.0"
end

"""
A linguistic profile can be attached to a user, application or organisation.
"""
Base.@kwdef mutable struct BritanniaProfile
    name::String = "GENII Britannia"
    locale::String = "en-GB"
    spelling_variant::String = "British"
    default_register::Register = Neutral
    politeness::PolitenessLevel = Courteous
    preferred_terms::Dict{String,String} = Dict{String,String}()
    avoided_terms::Set{String} = Set{String}()
    preferred_phrases::Vector{String} = String[]
    cultural_context::Vector{String} = String[]
    regional_profile::String = "general_british"
    notes::Vector{String} = String[]
end

Base.@kwdef struct MessageContext
    user_message::String = ""
    task_type::String = "general"
    audience::String = "general"
    channel::String = "chat"
    relationship::String = "unknown"
    urgency::Symbol = :normal
    user_register::Union{Nothing,Register} = nothing
    requested_register::Union{Nothing,Register} = nothing
    requested_politeness::Union{Nothing,PolitenessLevel} = nothing
    preserve_exact_wording::Bool = false
    is_quotation::Bool = false
    is_code::Bool = false
    is_legal_text::Bool = false
    is_medical_text::Bool = false
    is_financial_text::Bool = false
    is_technical_text::Bool = false
end

Base.@kwdef struct UserPreference
    key::String
    value::String
    confidence::Float64 = 1.0
    source::String = "explicit"
    created_at::DateTime = now()
end

Base.@kwdef struct Correction
    original::String
    replacement::String
    category::Symbol
    explanation::String
    confidence::Float64 = 1.0
end

Base.@kwdef struct StyleAnalysis
    spelling_score::Float64 = 1.0
    vocabulary_score::Float64 = 1.0
    politeness_score::Float64 = 1.0
    register_score::Float64 = 1.0
    naturalness_score::Float64 = 1.0
    americanism_count::Int = 0
    overpoliteness_count::Int = 0
    slang_count::Int = 0
    detected_register::Register = Neutral
    warnings::Vector{String} = String[]
end

Base.@kwdef struct StyleReport
    input::String
    output::String
    analysis_before::StyleAnalysis
    analysis_after::StyleAnalysis
    corrections::Vector{Correction} = Correction[]
    notes::Vector{String} = String[]
end

# ---------------------------------------------------------------------------
# 2. British lexicon
# ---------------------------------------------------------------------------

"""
A deliberately conservative lexicon.

Mappings are applied only when the replacement is contextually safe.
Some words differ in meaning between British and American English, so the
engine avoids indiscriminate replacement.
"""
struct BritishLexicon
    spelling::Dict{String,String}
    vocabulary::Dict{String,String}
    risky_spelling::Set{String}
    protected_terms::Set{String}
    preferred_phrases::Dict{String,String}
end

function default_lexicon()
    spelling = Dict(
        "color" => "colour",
        "colors" => "colours",
        "colored" => "coloured",
        "coloring" => "colouring",
        "favorite" => "favourite",
        "favorites" => "favourites",
        "honor" => "honour",
        "honors" => "honours",
        "honorable" => "honourable",
        "labor" => "labour",
        "neighbor" => "neighbour",
        "neighbors" => "neighbours",
        "rumor" => "rumour",
        "humor" => "humour",
        "flavor" => "flavour",
        "behavior" => "behaviour",
        "behaviors" => "behaviours",
        "harbor" => "harbour",
        "parlor" => "parlour",
        "odourless" => "odourless",
        "organize" => "organise",
        "organizes" => "organises",
        "organized" => "organised",
        "organizing" => "organising",
        "organization" => "organisation",
        "organizations" => "organisations",
        "recognize" => "recognise",
        "recognized" => "recognised",
        "realize" => "realise",
        "realized" => "realised",
        "realizing" => "realising",
        "analyze" => "analyse",
        "analyzed" => "analysed",
        "analyzing" => "analysing",
        "paralyze" => "paralyse",
        "apologize" => "apologise",
        "apologized" => "apologised",
        "criticize" => "criticise",
        "criticized" => "criticised",
        "emphasize" => "emphasise",
        "emphasized" => "emphasised",
        "standardize" => "standardise",
        "standardized" => "standardised",
        "specialize" => "specialise",
        "specialized" => "specialised",
        "summarize" => "summarise",
        "summarized" => "summarised",
        "maximizing" => "maximising",
        "minimize" => "minimise",
        "utilize" => "utilise",
        "utilized" => "utilised",
        "center" => "centre",
        "centers" => "centres",
        "centered" => "centred",
        "theater" => "theatre",
        "theaters" => "theatres",
        "meters" => "metres",
        "kilometer" => "kilometre",
        "liter" => "litre",
        "liters" => "litres",
        "fiber" => "fibre",
        "fibers" => "fibres",
        "defense" => "defence",
        "offense" => "offence",
        "licenses" => "licences",
        "practice" => "practice",
        "practices" => "practices",
        "catalog" => "catalogue",
        "catalogs" => "catalogues",
        "dialog" => "dialogue",
        "dialogs" => "dialogues",
        "traveler" => "traveller",
        "travelers" => "travellers",
        "traveled" => "travelled",
        "traveling" => "travelling",
        "canceled" => "cancelled",
        "canceling" => "cancelling",
        "jewelry" => "jewellery",
        "gray" => "grey",
        "mom" => "mum",
        "airplane" => "aeroplane",
        "aluminum" => "aluminium",
        "pajamas" => "pyjamas",
        "aging" => "ageing",
        "encyclopedia" => "encyclopaedia",
        "maneuver" => "manoeuvre",
        "maneuvers" => "manoeuvres",
        "plow" => "plough"
    )

    vocabulary = Dict(
        "elevator" => "lift",
        "apartment" => "flat",
        "sidewalk" => "pavement",
        "trash" => "rubbish",
        "garbage" => "rubbish",
        "vacation" => "holiday",
        "cell phone" => "mobile phone",
        "cellphone" => "mobile phone",
        "truck" => "lorry",
        "line" => "queue",
        "zip code" => "postcode",
        "mailbox" => "postbox",
        "mail" => "post",
        "drugstore" => "chemist",
        "pharmacy store" => "chemist",
        "cookie" => "biscuit",
        "fries" => "chips",
        "french fries" => "chips",
        "potato chips" => "crisps",
        "sweater" => "jumper",
        "sneakers" => "trainers",
        "pants" => "trousers",
        "underwear" => "underwear",
        "flashlight" => "torch",
        "hood" => "bonnet",
        "trunk" => "boot",
        "windshield" => "windscreen",
        "gasoline" => "petrol",
        "gas station" => "petrol station",
        "highway" => "motorway",
        "round trip" => "return journey",
        "one-way ticket" => "single ticket",
        "bachelor's degree" => "undergraduate degree",
        "grade point average" => "grade average",
        "principal" => "headteacher",
        "public school" => "state school",
        "private school" => "independent school",
        "soccer" => "football",
        "movie theater" => "cinema",
        "garbage can" => "bin",
        "trash can" => "bin",
        "diaper" => "nappy",
        "pacifier" => "dummy",
        "stroller" => "pushchair",
        "shopping cart" => "trolley",
        "checkbook" => "cheque book",
        "fall season" => "autumn",
        "sweatpants" => "jogging bottoms",
        "bobby pin" => "hair grip",
        "bandaid" => "plaster"
    )

    risky = Set([
        "pants", "chips", "football", "public school", "program",
        "check", "license", "practice", "biscuit", "boot", "bonnet",
        "rubber", "table", "scheme", "quite", "quite good"
    ])

    protected = Set([
        "United States", "United Kingdom", "American English",
        "British English", "GENII", "Britannia", "Julia", "Rust",
        "Python", "Claude", "Gemini", "OpenAI", "London"
    ])

    phrases = Dict(
        "I want you to" => "Could you",
        "you need to" => "you may need to",
        "obviously" => "clearly",
        "no problem at all" => "certainly",
        "I demand" => "I would ask",
        "ASAP" => "as soon as possible"
    )

    return BritishLexicon(spelling, vocabulary, risky, protected, phrases)
end

# ---------------------------------------------------------------------------
# 3. Engine state and construction
# ---------------------------------------------------------------------------

mutable struct BritanniaEngine
    config::BritanniaConfig
    profile::BritanniaProfile
    lexicon::BritishLexicon
    preferences::Dict{String,UserPreference}
    feedback_log::Vector{NamedTuple}
    correction_log::Vector{Correction}
    counters::Dict{Symbol,Int}
end

function create_engine(
    config::BritanniaConfig = BritanniaConfig();
    profile::BritanniaProfile = BritanniaProfile(),
    lexicon::BritishLexicon = default_lexicon()
)
    counters = Dict(
        :processed => 0,
        :corrected => 0,
        :warnings => 0,
        :feedback => 0
    )
    return BritanniaEngine(
        config, profile, lexicon,
        Dict{String,UserPreference}(),
        NamedTuple[],
        Correction[],
        counters
    )
end

# ---------------------------------------------------------------------------
# 4. Text utilities
# ---------------------------------------------------------------------------

function preserve_case(original::String, replacement::String)
    isempty(original) && return replacement
    if all(isuppercase, original)
        return uppercase(replacement)
    elseif isuppercase(first(original))
        return uppercasefirst(replacement)
    else
        return replacement
    end
end

function word_boundary_replace(text::String, source::String, target::String)
    pattern = Regex("(?i)(?<![A-Za-z0-9_])" * escape_regex(source) *
                    "(?![A-Za-z0-9_])")
    return replace(text, pattern => m -> preserve_case(String(m), target))
end

function escape_regex(s::String)
    return replace(s,
        "\\" => "\\\\",
        "." => "\\.",
        "+" => "\\+",
        "*" => "\\*",
        "?" => "\\?",
        "^" => "\\^",
        "\$" => "\\\$",
        "(" => "\\(",
        ")" => "\\)",
        "[" => "\\[",
        "]" => "\\]",
        "{" => "\\{",
        "}" => "\\}",
        "|" => "\\|"
    )
end

function count_matches(text::String, pattern::Regex)
    return length(collect(eachmatch(pattern, text)))
end

function split_sentences(text::String)
    pieces = split(text, r"(?<=[.!?])\s+")
    return filter(x -> !isempty(strip(x)), String.(pieces))
end

function is_probably_code(text::String)
    return occursin("```", text) ||
           occursin(r"^\s*(function|struct|module|using|import|const)\b"m, text)
end

function contains_url(text::String)
    return occursin(r"https?://|www\.", text)
end

function normalise_whitespace(text::String)
    text = replace(text, r"[ \t]+" => " ")
    text = replace(text, r"\n{3,}" => "\n\n")
    return strip(text)
end

# ---------------------------------------------------------------------------
# 5. Safe spelling transformation
# ---------------------------------------------------------------------------

function replace_spelling(
    engine::BritanniaEngine,
    text::String
)
    engine.config.spelling_enabled || return text, Correction[]
    output = text
    corrections = Correction[]

    for (source, target) in engine.lexicon.spelling
        if occursin(r"[A-Za-z]", source)
            pattern = Regex("(?i)(?<![A-Za-z0-9_])" *
                            escape_regex(source) *
                            "(?![A-Za-z0-9_])")
            matches = collect(eachmatch(pattern, output))
            isempty(matches) && continue

            output = replace(output, pattern =>
                m -> preserve_case(String(m), target))

            for _ in matches
                push!(corrections, Correction(
                    original = source,
                    replacement = target,
                    category = :spelling,
                    explanation = "Applied the British English spelling convention.",
                    confidence = 0.98
                ))
            end
        end
    end
    return output, corrections
end

# ---------------------------------------------------------------------------
# 6. Vocabulary transformation
# ---------------------------------------------------------------------------

function safe_vocabulary_replacement(
    engine::BritanniaEngine,
    source::String,
    target::String,
    context::MessageContext
)
    lower = lowercase(source)

    if lower in engine.lexicon.risky
        return false
    end

    if context.is_legal_text || context.is_medical_text ||
       context.is_financial_text
        return false
    end

    return true
end

function replace_vocabulary(
    engine::BritanniaEngine,
    text::String,
    context::MessageContext
)
    engine.config.vocabulary_enabled || return text, Correction[]
    output = text
    corrections = Correction[]

    # Longer phrases must be processed before shorter phrases.
    pairs = collect(engine.lexicon.vocabulary)
    sort!(pairs, by = x -> length(first(x)), rev = true)

    for (source, target) in pairs
        safe_vocabulary_replacement(engine, source, target, context) || continue
        pattern = Regex("(?i)(?<![A-Za-z0-9_])" *
                        escape_regex(source) *
                        "(?![A-Za-z0-9_])")
        count = count_matches(output, pattern)
        count == 0 && continue
        output = replace(output, pattern =>
            m -> preserve_case(String(m), target))
        push!(corrections, Correction(
            original = source,
            replacement = target,
            category = :vocabulary,
            explanation = "Suggested British English vocabulary.",
            confidence = 0.80
        ))
    end
    return output, corrections
end

# ---------------------------------------------------------------------------
# 7. British English register detection
# ---------------------------------------------------------------------------

const PROFESSIONAL_MARKERS = [
    "regarding", "proposal", "implementation", "stakeholder",
    "commercial", "operational", "deliverable", "assessment",
    "recommendation", "accordingly", "furthermore"
]

const ACADEMIC_MARKERS = [
    "hypothesis", "methodology", "literature", "empirical",
    "theoretical", "analysis", "evidence", "therefore",
    "inference", "conclusion", "framework"
]

const TECHNICAL_MARKERS = [
    "function", "algorithm", "runtime", "database", "interface",
    "compiler", "architecture", "protocol", "latency", "throughput",
    "implementation", "deployment"
]

const CASUAL_MARKERS = [
    "cheers", "brilliant", "lovely", "fair enough", "no worries",
    "sounds good", "how's it going", "thanks"
]

const LITERARY_MARKERS = [
    "perhaps", "nevertheless", "indeed", "whereupon",
    "notwithstanding", "in the meantime", "it seemed"
]

function marker_score(text::String, markers::Vector{String})
    lower = lowercase(text)
    return sum(occursin(marker, lower) ? 1 : 0 for marker in markers)
end

function detect_register(text::String)
    scores = Dict(
        Professional => marker_score(text, PROFESSIONAL_MARKERS),
        Academic => marker_score(text, ACADEMIC_MARKERS),
        Technical => marker_score(text, TECHNICAL_MARKERS),
        Casual => marker_score(text, CASUAL_MARKERS),
        Literary => marker_score(text, LITERARY_MARKERS)
    )

    best = Neutral
    best_score = 0
    for (register, score) in scores
        if score > best_score
            best = register
            best_score = score
        end
    end
    return best
end

function register_guidance(register::Register)
    guidance = Dict(
        Neutral => "Use clear, natural contemporary British English.",
        Professional => "Use composed, precise and courteous professional British English.",
        Academic => "Use rigorous British academic English, careful qualifications and clear argument.",
        Technical => "Use exact technical British English. Never sacrifice precision for style.",
        Casual => "Use relaxed, friendly British English without forced slang.",
        Literary => "Use expressive, measured British prose without archaic imitation.",
        Diplomatic => "Use tactful, measured language that preserves clarity and respect.",
        CustomerService => "Use warm, practical and courteous British customer-service language.",
        Concise => "Use concise British English. Avoid unnecessary preamble."
    )
    return guidance[register]
end

# ---------------------------------------------------------------------------
# 8. Politeness and conversational manners
# ---------------------------------------------------------------------------

const COURTESY_MARKERS = [
    "please", "thank you", "thanks", "certainly", "of course",
    "happy to", "glad to", "would you", "could you", "may I",
    "if you would", "if helpful", "you're welcome"
]

const OVERPOLITE_MARKERS = [
    "I sincerely apologise", "I deeply apologise",
    "I humbly request", "with the utmost respect",
    "please kindly", "I cannot thank you enough",
    "it would be my greatest pleasure",
    "I am terribly sorry"
]

const HARSH_MARKERS = [
    "you're wrong", "that's stupid", "obviously you",
    "you failed to", "as I already said", "just do this",
    "you should have known"
]

function politeness_score(text::String)
    isempty(strip(text)) && return 1.0
    lower = lowercase(text)
    courtesy = marker_score(lower, COURTESY_MARKERS)
    harsh = marker_score(lower, HARSH_MARKERS)
    over = marker_score(lower, OVERPOLITE_MARKERS)
    sentence_count = max(length(split_sentences(text)), 1)

    raw = 0.78 + min(courtesy, 4) * 0.035 -
          harsh * 0.12 - over * 0.045
    length_penalty = sentence_count > 20 ? 0.03 : 0.0
    return clamp(raw - length_penalty, 0.0, 1.0)
end

function detect_overpoliteness(text::String)
    lower = lowercase(text)
    found = String[]
    for phrase in OVERPOLITE_MARKERS
        occursin(lowercase(phrase), lower) && push!(found, phrase)
    end
    return found
end

function politeness_guidance(level::PolitenessLevel)
    policies = Dict(
        Direct => "Be direct, respectful and unambiguous. Do not add ceremonial courtesy.",
        Warm => "Be friendly and approachable, with natural conversational warmth.",
        Courteous => "Be considerate, composed and naturally polite. Use please and thank you where appropriate.",
        Formal => "Use measured, professional courtesy and complete sentences.",
        Diplomatic => "Be tactful and even-tempered. Disagree without belittling or needlessly blunt language."
    )
    return policies[level]
end

# ---------------------------------------------------------------------------
# 9. Understatement and tact
# ---------------------------------------------------------------------------

const UNDERSTATEMENT_EXAMPLES = Dict(
    "this is a disaster" => "This presents some serious difficulties.",
    "this is terrible" => "This is considerably below the required standard.",
    "this is amazing" => "This is excellent.",
    "this is impossible" => "This may be difficult to achieve under the present constraints.",
    "you made a mistake" => "There appears to be an error here.",
    "that is completely wrong" => "I think that point needs reconsideration.",
    "this is a huge problem" => "This is a significant issue.",
    "I hate this approach" => "I am not convinced this is the best approach.",
    "that makes no sense" => "I am not sure the reasoning follows.",
    "you are wrong" => "I think there may be a misunderstanding."
)

function detect_understatement(text::String)
    lower = lowercase(text)
    found = String[]
    for phrase in keys(UNDERSTATEMENT_EXAMPLES)
        occursin(phrase, lower) && push!(found, phrase)
    end
    return found
end

function apply_understatement(
    engine::BritanniaEngine,
    text::String,
    context::MessageContext
)
    engine.config.understatement_enabled || return text, Correction[]
    if context.is_legal_text || context.is_medical_text ||
       context.is_financial_text || context.urgency == :critical
        return text, Correction[]
    end

    output = text
    corrections = Correction[]
    for (source, target) in UNDERSTATEMENT_EXAMPLES
        pattern = Regex("(?i)(?<![A-Za-z0-9_])" *
                        escape_regex(source) *
                        "(?![A-Za-z0-9_])")
        count = count_matches(output, pattern)
        count == 0 && continue
        output = replace(output, pattern =>
            m -> preserve_case(String(m), target))
        push!(corrections, Correction(
            original = source,
            replacement = target,
            category = :tact,
            explanation = "Rephrased blunt language in a more measured register.",
            confidence = 0.70
        ))
    end
    return output, corrections
end

# ---------------------------------------------------------------------------
# 10. Avoiding false Britishness and caricature
# ---------------------------------------------------------------------------

const FORCED_BRITISH_SLANG = [
    "bloody hell", "blimey", "cor blimey", "old chap",
    "jolly good", "what ho", "spiffing", "cheerio",
    "bally", "by jove"
]

function detect_forced_slang(text::String)
    lower = lowercase(text)
    return [phrase for phrase in FORCED_BRITISH_SLANG
            if occursin(phrase, lower)]
end

function remove_excessive_exclamation(text::String)
    return replace(text, r"!{2,}" => "!")
end

function naturalness_score(text::String)
    slang = length(detect_forced_slang(text))
    over = length(detect_overpoliteness(text))
    exclamations = count_matches(text, r"!{2,}")
    score = 1.0 - 0.08 * slang - 0.05 * over - 0.04 * exclamations
    return clamp(score, 0.0, 1.0)
end

# ---------------------------------------------------------------------------
# 11. British English diagnostics
# ---------------------------------------------------------------------------

function detect_americanisms(text::String, lexicon::BritishLexicon)
    found = String[]
    lower = lowercase(text)
    for word in keys(lexicon.spelling)
        pattern = Regex("(?i)(?<![A-Za-z0-9_])" *
                        escape_regex(word) *
                        "(?![A-Za-z0-9_])")
        occursin(pattern, lower) && push!(found, word)
    end
    for word in keys(lexicon.vocabulary)
        occursin(lowercase(word), lower) && push!(found, word)
    end
    return unique(found)
end

function spelling_score(text::String, lexicon::BritishLexicon)
    words = detect_americanisms(text, lexicon)
    return isempty(words) ? 1.0 : clamp(1.0 - 0.08length(words), 0.0, 1.0)
end

function register_score(text::String, expected::Register)
    detected = detect_register(text)
    detected == Neutral && return 0.85
    detected == expected && return 1.0
    expected == Neutral && return 0.90
    return 0.75
end

function analyse_style(
    engine::BritanniaEngine,
    text::String;
    expected_register::Register = engine.config.default_register
)
    americanisms = detect_americanisms(text, engine.lexicon)
    overpolite = detect_overpoliteness(text)
    slang = detect_forced_slang(text)
    warnings = String[]

    !isempty(americanisms) &&
        push!(warnings, "Possible American spelling or vocabulary remains.")
    !isempty(overpolite) &&
        push!(warnings, "Some phrases may sound excessively deferential.")
    !isempty(slang) &&
        push!(warnings, "Some expressions may create a caricature of British speech.")

    return StyleAnalysis(
        spelling_score = spelling_score(text, engine.lexicon),
        vocabulary_score = isempty(americanisms) ? 1.0 : 0.82,
        politeness_score = politeness_score(text),
        register_score = register_score(text, expected_register),
        naturalness_score = naturalness_score(text),
        americanism_count = length(americanisms),
        overpoliteness_count = length(overpolite),
        slang_count = length(slang),
        detected_register = detect_register(text),
        warnings = warnings
    )
end

# ---------------------------------------------------------------------------
# 12. Prompt policy construction
# ---------------------------------------------------------------------------

function build_system_policy(
    engine::BritanniaEngine;
    register::Register = engine.config.default_register,
    politeness::PolitenessLevel = engine.config.default_politeness
)
    cfg = engine.config
    profile = engine.profile

    policy = String[]
    push!(policy, "You are an assistant communicating in natural contemporary British English.")
    push!(policy, "Use British spelling, punctuation conventions and vocabulary.")
    push!(policy, "Prefer forms such as colour, organise, centre, travelled and defence.")
    push!(policy, "Use British terms where they are natural and contextually correct.")
    push!(policy, "Do not mechanically replace words where the meaning would change.")
    push!(policy, "Be polite, considerate, clear and intellectually honest.")
    push!(policy, "Use courtesy naturally; do not over-apologise or flatter the user.")
    push!(policy, "Prefer calm, measured disagreement to blunt or dismissive language.")
    push!(policy, "Use understatement selectively, not when urgency or precision is required.")
    push!(policy, "Avoid forced slang, theatrical expressions and stereotyped British mannerisms.")
    push!(policy, "Do not imitate a social class, accent or regional identity unless explicitly requested.")
    push!(policy, "Do not confuse Britishness with archaic language or excessive formality.")
    push!(policy, "Preserve technical accuracy, names, quotations, code and source wording.")
    push!(policy, "Use the register guidance: " * register_guidance(register))
    push!(policy, "Use the politeness guidance: " * politeness_guidance(politeness))
    push!(policy, "Locale: " * profile.locale)
    push!(policy, "Regional profile: " * profile.regional_profile)

    if !isempty(profile.preferred_phrases)
        push!(policy, "Preferred phrases when suitable: " *
                     join(profile.preferred_phrases, "; "))
    end

    if !isempty(profile.avoided_terms)
        push!(policy, "Avoid these terms where practical: " *
                     join(sort(collect(profile.avoided_terms)), ", "))
    end

    if cfg.avoid_caricature
        push!(policy, "Never add British slang merely to signal British identity.")
    end

    return join(policy, "\n")
end

function build_generation_prompt(
    engine::BritanniaEngine,
    user_prompt::String;
    context::MessageContext = MessageContext(user_message = user_prompt)
)
    register = something(
        context.requested_register,
        context.user_register,
        engine.config.default_register
    )
    politeness = something(
        context.requested_politeness,
        engine.config.default_politeness
    )

    policy = build_system_policy(
        engine,
        register = register,
        politeness = politeness
    )

    return """
    [GENII BRITANNIA LANGUAGE POLICY]
    $policy

    [TASK CONTEXT]
    Task type: $(context.task_type)
    Audience: $(context.audience)
    Channel: $(context.channel)
    Urgency: $(context.urgency)

    [USER REQUEST]
    $user_prompt

    [INSTRUCTION]
    Answer the user's request fully. Preserve factual precision and use
    the requested register. Do not mention this language policy unless asked.
    """
end

# ---------------------------------------------------------------------------
# 13. User preferences and feedback
# ---------------------------------------------------------------------------

function add_preference!(
    engine::BritanniaEngine,
    key::String,
    value::String;
    confidence::Float64 = 1.0,
    source::String = "explicit"
)
    engine.preferences[key] = UserPreference(
        key = key,
        value = value,
        confidence = clamp(confidence, 0.0, 1.0),
        source = source
    )
    return engine.preferences[key]
end

function remove_preference!(engine::BritanniaEngine, key::String)
    return pop!(engine.preferences, key, nothing)
end

function reset_preferences!(engine::BritanniaEngine)
    empty!(engine.preferences)
    return engine
end

function learn_from_feedback!(
    engine::BritanniaEngine,
    original::String,
    revised::String;
    feedback::String = "",
    explicit::Bool = true
)
    push!(engine.feedback_log, (
        original = original,
        revised = revised,
        feedback = feedback,
        explicit = explicit,
        timestamp = now()
    ))
    engine.counters[:feedback] += 1

    if explicit
        push!(engine.profile.notes,
              "User feedback: " * feedback)
    end
    return length(engine.feedback_log)
end

function export_profile(engine::BritanniaEngine)
    return Dict(
        "name" => engine.profile.name,
        "locale" => engine.profile.locale,
        "spelling_variant" => engine.profile.spelling_variant,
        "regional_profile" => engine.profile.regional_profile,
        "preferred_phrases" => copy(engine.profile.preferred_phrases),
        "avoided_terms" => collect(engine.profile.avoided_terms),
        "notes" => copy(engine.profile.notes)
    )
end

function import_profile!(engine::BritanniaEngine, data::Dict)
    haskey(data, "locale") &&
        (engine.profile.locale = String(data["locale"]))
    haskey(data, "spelling_variant") &&
        (engine.profile.spelling_variant = String(data["spelling_variant"]))
    haskey(data, "regional_profile") &&
        (engine.profile.regional_profile = String(data["regional_profile"]))
    haskey(data, "preferred_phrases") &&
        (engine.profile.preferred_phrases = String.(data["preferred_phrases"]))
    haskey(data, "avoided_terms") &&
        (engine.profile.avoided_terms = Set(String.(data["avoided_terms"])))
    haskey(data, "notes") &&
        (engine.profile.notes = String.(data["notes"]))
    return engine
end

# ---------------------------------------------------------------------------
# 14. Main refinement pipeline
# ---------------------------------------------------------------------------

function apply_style(
    engine::BritanniaEngine,
    text::String;
    context::MessageContext = MessageContext()
)
    if context.is_code && engine.config.preserve_code
        return text, Correction[]
    end
    if context.is_quotation && engine.config.preserve_quotes
        return text, Correction[]
    end
    if context.preserve_exact_wording
        return text, Correction[]
    end

    output = text
    corrections = Correction[]

    if engine.config.spelling_enabled
        output, c = replace_spelling(engine, output)
        append!(corrections, c)
    end

    if engine.config.vocabulary_enabled
        output, c = replace_vocabulary(engine, output, context)
        append!(corrections, c)
    end

    if engine.config.understatement_enabled
        output, c = apply_understatement(engine, output, context)
        append!(corrections, c)
    end

    if engine.config.avoid_excessive_exclamation
        previous = output
        output = remove_excessive_exclamation(output)
        if previous != output
            push!(corrections, Correction(
                original = "Repeated exclamation marks",
                replacement = "Single exclamation mark",
                category = :punctuation,
                explanation = "Reduced excessive punctuation.",
                confidence = 0.95
            ))
        end
    end

    output = normalise_whitespace(output)
    append!(engine.correction_log, corrections)
    engine.counters[:processed] += 1
    engine.counters[:corrected] += isempty(corrections) ? 0 : 1

    return output, corrections
end

function refine_response(
    engine::BritanniaEngine,
    text::String;
    context::MessageContext = MessageContext()
)
    before = analyse_style(engine, text)
    output, corrections = apply_style(engine, text, context = context)
    after = analyse_style(engine, output)

    notes = String[]
    if after.spelling_score < engine.config.spelling_threshold
        push!(notes, "Some spelling or vocabulary differences remain.")
    end
    if after.naturalness_score < 0.85
        push!(notes, "Review for unnatural or overly theatrical phrasing.")
    end
    if context.is_legal_text || context.is_medical_text ||
       context.is_financial_text
        push!(notes, "High-stakes text: require subject-matter review.")
    end

    return StyleReport(
        input = text,
        output = output,
        analysis_before = before,
        analysis_after = after,
        corrections = corrections,
        notes = notes
    )
end

function check_response(
    engine::BritanniaEngine,
    text::String;
    expected_register::Register = engine.config.default_register
)
    return analyse_style(engine, text, expected_register = expected_register)
end

function explain_corrections(corrections::Vector{Correction})
    isempty(corrections) && return "No deterministic corrections were required."
    lines = String[]
    for c in corrections
        push!(lines,
            "[$(c.category)] \"$(c.original)\" → \"$(c.replacement)\": " *
            c.explanation)
    end
    return join(lines, "\n")
end

# ---------------------------------------------------------------------------
# 15. Response policy for common situations
# ---------------------------------------------------------------------------

function response_manners(register::Register)
    if register == Professional
        return [
            "Begin with the substance rather than excessive pleasantries.",
            "Use a measured and constructive tone.",
            "Make requests and recommendations clearly."
        ]
    elseif register == Academic
        return [
            "Distinguish evidence from interpretation.",
            "Qualify uncertainty without evasiveness.",
            "Avoid rhetorical overstatement."
        ]
    elseif register == Technical
        return [
            "Prioritise correctness over conversational ornament.",
            "State assumptions and limitations.",
            "Use precise technical terminology."
        ]
    elseif register == Casual
        return [
            "Sound relaxed and human.",
            "Use ordinary British expressions only where natural.",
            "Avoid forced slang."
        ]
    elseif register == Diplomatic
        return [
            "Acknowledge legitimate concerns.",
            "Disagree with propositions rather than attacking people.",
            "Use tact without obscuring the conclusion."
        ]
    else
        return [
            "Be clear, courteous and proportionate.",
            "Avoid unnecessary ceremony.",
            "Answer the actual question."
        ]
    end
end

function build_task_policy(
    engine::BritanniaEngine,
    context::MessageContext
)
    register = something(context.requested_register,
                         context.user_register,
                         engine.config.default_register)
    lines = response_manners(register)
    if context.urgency == :critical
        push!(lines, "Avoid understatement; communicate risks plainly.")
    end
    if context.is_technical_text
        push!(lines, "Preserve all technical names, symbols and identifiers.")
    end
    return join(lines, "\n")
end

# ---------------------------------------------------------------------------
# 16. Linguistic quality gates
# ---------------------------------------------------------------------------

function quality_gate(
    engine::BritanniaEngine,
    text::String;
    context::MessageContext = MessageContext()
)
    analysis = analyse_style(engine, text)
    failures = String[]

    if analysis.spelling_score < engine.config.spelling_threshold
        push!(failures, "British spelling threshold not met.")
    end

    if analysis.naturalness_score < 0.70
        push!(failures, "Potentially unnatural British mannerisms detected.")
    end

    if context.requested_politeness !== nothing &&
       analysis.politeness_score < engine.config.politeness_threshold
        push!(failures, "Politeness threshold not met.")
    end

    return (
        passed = isempty(failures),
        failures = failures,
        analysis = analysis
    )
end

# ---------------------------------------------------------------------------
# 17. Integration interface for an LLM
# ---------------------------------------------------------------------------

"""
Abstract interface for an LLM provider.

A concrete provider should implement `generate_text(provider, prompt)`.
This keeps the linguistic layer independent of Anthropic, Gemini or a
locally hosted model.
"""
abstract type AbstractLanguageProvider end

function generate_text(
    provider::AbstractLanguageProvider,
    prompt::String
)
    throw(MethodError(generate_text, (provider, prompt)))
end

"""
Generate a response through a provider, then apply deterministic
British-English corrections and return a report.

The provider is expected to implement the interface above.
"""
function generate_british_response(
    engine::BritanniaEngine,
    provider::AbstractLanguageProvider,
    user_prompt::String;
    context::MessageContext = MessageContext(user_message = user_prompt)
)
    prompt = build_generation_prompt(engine, user_prompt, context = context)
    raw = generate_text(provider, prompt)
    return refine_response(engine, String(raw), context = context)
end

# ---------------------------------------------------------------------------
# 18. Metrics and diagnostics
# ---------------------------------------------------------------------------

function engine_status(engine::BritanniaEngine)
    return Dict(
        "version" => engine.config.version,
        "locale" => engine.profile.locale,
        "processed" => engine.counters[:processed],
        "corrected" => engine.counters[:corrected],
        "feedback_entries" => engine.counters[:feedback],
        "correction_log_size" => length(engine.correction_log),
        "preference_count" => length(engine.preferences),
        "spelling_enabled" => engine.config.spelling_enabled,
        "politeness_enabled" => engine.config.politeness_enabled,
        "understatement_enabled" => engine.config.understatement_enabled
    )
end

function clear_correction_log!(engine::BritanniaEngine)
    empty!(engine.correction_log)
    return engine
end

function clear_feedback_log!(engine::BritanniaEngine)
    empty!(engine.feedback_log)
    engine.counters[:feedback] = 0
    return engine
end

# ---------------------------------------------------------------------------
# 19. Example profiles
# ---------------------------------------------------------------------------

function professional_profile()
    profile = BritanniaProfile()
    profile.default_register = Professional
    profile.politeness = Courteous
    profile.preferred_phrases = [
        "I would suggest",
        "It may be worth considering",
        "On balance",
        "The principal consideration is"
    ]
    profile.cultural_context = [
        "British professional communication",
        "clear understatement",
        "measured disagreement"
    ]
    return profile
end

function academic_profile()
    profile = BritanniaProfile()
    profile.default_register = Academic
    profile.politeness = Formal
    profile.preferred_phrases = [
        "The evidence suggests",
        "It is worth distinguishing",
        "On this interpretation",
        "A further consideration is"
    ]
    return profile
end

function everyday_profile()
    profile = BritanniaProfile()
    profile.default_register = Neutral
    profile.politeness = Warm
    profile.preferred_phrases = [
        "Certainly",
        "That sounds sensible",
        "Of course",
        "Happy to help"
    ]
    return profile
end

# ---------------------------------------------------------------------------
# 20. Self-tests
# ---------------------------------------------------------------------------

function run_self_tests()
    engine = create_engine()

    @testset "GENII Britannia" begin
        @test britishise(engine, "The color is gray.") ==
              "The colour is grey."

        @test britishise(engine, "Please organize the center.") ==
              "Please organise the centre."

        @test detect_register(
            "The algorithm and database architecture need optimisation."
        ) == Technical

        @test politeness_score("Thank you. Could you help, please?") >
              politeness_score("You're wrong. Just do this.")

        @test spelling_score(
            "The colour of the centre is grey.",
            engine.lexicon
        ) == 1.0

        @test !isempty(
            detect_americanisms("The color is bright.", engine.lexicon)
        )

        @test isempty(detect_forced_slang(
            "Certainly, I can help with that."
        ))

        @test occursin(
            "contemporary British English",
            build_system_policy(engine)
        )

        report = refine_response(
            engine,
            "The color of the center is gray."
        )
        @test occursin("colour", lowercase(report.output))
        @test occursin("centre", lowercase(report.output))
        @test report.analysis_after.spelling_score >=
              report.analysis_before.spelling_score

        original = "The color is gray."
        code_context = MessageContext(is_code = true)
        preserved, _ = apply_style(engine, original, context = code_context)
        @test preserved == original

        quote_context = MessageContext(is_quotation = true)
        quoted, _ = apply_style(engine, original, context = quote_context)
        @test quoted == original

        add_preference!(engine, "tone", "warm")
        @test haskey(engine.preferences, "tone")
        remove_preference!(engine, "tone")
        @test !haskey(engine.preferences, "tone")

        @test engine_status(engine)["version"] == engine.config.version
    end

    return true
end

# ---------------------------------------------------------------------------
# 21. Public convenience methods
# ---------------------------------------------------------------------------

"""
Britishise a text string using conservative deterministic transformations.
"""
function britishise(
    engine::BritanniaEngine,
    text::String;
    context::MessageContext = MessageContext()
)
    output, _ = apply_style(engine, text, context = context)
    return output
end

"""
Create a concise profile-specific instruction for another model.
"""
function linguistic_directive(
    engine::BritanniaEngine;
    register::Register = engine.config.default_register
)
    return build_system_policy(engine, register = register)
end

# ---------------------------------------------------------------------------
# 22. Module completion
# ---------------------------------------------------------------------------

end # module GeniiBritannia

# ---------------------------------------------------------------------------
# 23. Standalone usage example
# ---------------------------------------------------------------------------

if abspath(PROGRAM_FILE) == @__FILE__
    engine = GeniiBritannia.create_engine(
        BritanniaConfig(),
        profile = GeniiBritannia.everyday_profile()
    )

    sample = """
    I analyzed the color of the center display.
    The organization should recognize the favorite option.
    """

    report = GeniiBritannia.refine_response(engine, sample)

    println("GENII BRITANNIA")
    println("================")
    println(report.output)
    println()
    println("Corrections:")
    println(GeniiBritannia.explain_corrections(report.corrections))
    println()
    println("Diagnostics:")
    println(report.analysis_after)
    println()
    println("Self-tests: ", GeniiBritannia.run_self_tests())
end
