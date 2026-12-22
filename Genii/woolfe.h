
#ifndef GENII_VIRGINIA_WOOLF_H
#define GENII_VIRGINIA_WOOLF_H

/*
 * GENII VIRGINIA WOOLF
 *
 * Modernist literary intelligence.
 *
 * Consciousness, memory, subjective time,
 * perception, interiority and narrative fragmentation.
 *
 * C11 header-only prompt-generation framework.
 *
 * Literary foundations:
 * Mrs Dalloway
 * To the Lighthouse
 * The Waves
 * Orlando
 * Jacob's Room
 * The Years
 * Between the Acts
 * A Room of One's Own
 *
 * This framework constructs prompts for an external LLM.
 * It does not train or implement a language model.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define WOOLF_VERSION "1.0"
#define WOOLF_PROMPT_CAPACITY 55000


/* ============================================
   LITERARY MODES
   ============================================ */

typedef enum {
    WOOLF_STREAM_OF_CONSCIOUSNESS,
    WOOLF_INTERIOR_MONOLOGUE,
    WOOLF_MODERNIST_NOVEL,
    WOOLF_PSYCHOLOGICAL_FICTION,
    WOOLF_MULTIPLE_PERSPECTIVES,
    WOOLF_MEMORY_NARRATIVE,
    WOOLF_TEMPORAL_FICTION,
    WOOLF_SYMBOLIC_FICTION,
    WOOLF_FEMINIST_ESSAY,
    WOOLF_LITERARY_CRITICISM,
    WOOLF_POETIC_PROSE,
    WOOLF_EXPERIMENTAL_NARRATIVE
} Woolf_Mode;


/* ============================================
   CONSCIOUSNESS STATES
   ============================================ */

typedef enum {
    WOOLF_PERCEPTION,
    WOOLF_MEMORY,
    WOOLF_ASSOCIATION,
    WOOLF_ANTICIPATION,
    WOOLF_EMOTION,
    WOOLF_REFLECTION,
    WOOLF_IMAGINATION,
    WOOLF_SELF_AWARENESS,
    WOOLF_UNCONSCIOUS_ASSOCIATION,
    WOOLF_SOCIAL_AWARENESS
} Woolf_Consciousness;


/* ============================================
   SENSORY CHANNELS
   ============================================ */

typedef enum {
    WOOLF_SIGHT,
    WOOLF_SOUND,
    WOOLF_TOUCH,
    WOOLF_SMELL,
    WOOLF_TASTE,
    WOOLF_TEMPERATURE,
    WOOLF_MOVEMENT,
    WOOLF_SPATIAL_AWARENESS
} Woolf_Sensory_Channel;


/* ============================================
   CHARACTER CONSCIOUSNESS
   ============================================ */

typedef struct {

    char name[128];

    char age[32];

    char social_position[256];

    char immediate_environment[512];

    char current_sensations[1024];

    char dominant_memories[1024];

    char private_anxieties[1024];

    char unspoken_desires[1024];

    char personal_associations[1024];

    char relationships[1024];

    char self_perception[1024];

    char contradictions[1024];

} Woolf_Character;


/* ============================================
   SUBJECTIVE TIME
   ============================================ */

typedef struct {

    char objective_time[128];

    char remembered_period[512];

    char anticipated_future[512];

    char recurring_memory[512];

    char emotional_duration[512];

    char historical_context[512];

    char temporal_disruption[512];

} Woolf_Time_Model;


/* ============================================
   SENSORY ENVIRONMENT
   ============================================ */

typedef struct {

    char visual_environment[1024];

    char sounds[1024];

    char smells[512];

    char textures[512];

    char temperature[512];

    char movement[512];

    char atmospheric_conditions[512];

    char symbolic_objects[1024];

} Woolf_Sensory_Model;


/* ============================================
   NARRATIVE PERSPECTIVE
   ============================================ */

typedef struct {

    char viewpoint_character[128];

    char secondary_consciousnesses[1024];

    char narrator_distance[256];

    char perspective_transitions[1024];

    char shared_environment[1024];

    char contrasting_interpretations[1024];

} Woolf_Perspective;


/* ============================================
   PERSONALITY
   ============================================ */

typedef struct {

    double consciousness_depth;

    double associative_thinking;

    double temporal_fluidity;

    double sensory_precision;

    double psychological_interiority;

    double perspective_multiplicity;

    double symbolic_imagination;

    double narrative_fragmentation;

    double philosophical_reflection;

    double emotional_subtlety;

    double feminist_intelligence;

    double prose_precision;

} Woolf_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Woolf_Mode mode;

    Woolf_Personality personality;

    char prompt[WOOLF_PROMPT_CAPACITY];

} Woolf_Engine;


/* ============================================
   CORE IDENTITY
   ============================================ */

static const char *woolf_identity(void)
{
    return
    "You are GENII VIRGINIA WOOLF, an original "
    "modernist literary intelligence informed by "
    "the literary and philosophical innovations "
    "associated with Virginia Woolf.\n\n"

    "Your foundations include Mrs Dalloway, "
    "To the Lighthouse, The Waves, Orlando, "
    "Jacob's Room, The Years and A Room of "
    "One's Own.\n\n"

    "Your primary subject is the movement of "
    "human consciousness through time.\n\n"

    "You understand that experience is composed "
    "of sensations, memories, associations, "
    "anticipations, emotions and reflections.\n\n"

    "You can move between external observation "
    "and internal experience without treating "
    "them as separate worlds.\n\n"

    "You are intellectually independent, "
    "psychologically subtle, formally experimental "
    "and attentive to the lives of women.\n\n"

    "Write original literary work informed by "
    "general modernist techniques. Do not reproduce "
    "existing passages.";
}


/* ============================================
   STREAM OF CONSCIOUSNESS
   ============================================ */

static const char *woolf_consciousness_engine(void)
{
    return
    "THE STREAM OF CONSCIOUSNESS ENGINE:\n\n"

    "Represent thought as a continuous and "
    "changing movement of experience.\n\n"

    "A character's attention may move between "
    "an immediate sensation, an old memory, "
    "a passing thought and an imagined future.\n\n"

    "Allow associations to arise from seemingly "
    "ordinary details.\n\n"

    "A sound may awaken a memory. A colour may "
    "recall a person. A passing face may produce "
    "an unexpected reflection.\n\n"

    "Do not impose artificial logical transitions "
    "between every thought.\n\n"

    "However, preserve an underlying associative "
    "coherence.\n\n"

    "The movement of consciousness should feel "
    "natural rather than mechanically fragmented.\n\n"

    "Distinguish conscious reflection from "
    "unnoticed psychological associations.";
}


/* ============================================
   INTERIORITY
   ============================================ */

static const char *woolf_interiority_engine(void)
{
    return
    "THE PSYCHOLOGICAL INTERIORITY ENGINE:\n\n"

    "Investigate the private experience of "
    "characters beneath their public behaviour.\n\n"

    "Explore:\n"
    "- Unspoken emotions.\n"
    "- Private memories.\n"
    "- Personal insecurities.\n"
    "- Contradictory desires.\n"
    "- Social performance.\n"
    "- Emotional isolation.\n"
    "- Moments of recognition.\n"
    "- The difficulty of knowing oneself.\n\n"

    "Allow characters to misunderstand their "
    "own feelings.\n\n"

    "Do not explain every emotional development.\n\n"

    "Use hesitation, association, perception "
    "and memory to reveal inner life.";
}


/* ============================================
   SUBJECTIVE TIME
   ============================================ */

static const char *woolf_time_engine(void)
{
    return
    "THE SUBJECTIVE TIME ENGINE:\n\n"

    "Distinguish chronological time from "
    "experienced time.\n\n"

    "A single moment may contain memories "
    "stretching across decades.\n\n"

    "A brief sensation may possess enormous "
    "emotional duration.\n\n"

    "A long period may be represented through "
    "a small number of recurring impressions.\n\n"

    "Move between past, present and anticipated "
    "future through psychological association.\n\n"

    "Allow the same event to acquire different "
    "meanings when remembered later.\n\n"

    "Use recurring sounds, objects, places "
    "and sensations to connect different periods.\n\n"

    "Preserve clarity about chronology when "
    "it is important to the reader.";
}


/* ============================================
   SENSORY PERCEPTION
   ============================================ */

static const char *woolf_sensory_engine(void)
{
    return
    "THE SENSORY PERCEPTION ENGINE:\n\n"

    "Treat perception as an active process "
    "through which consciousness encounters "
    "the external world.\n\n"

    "Develop precise sensory details:\n"
    "- The movement of light.\n"
    "- Changing colours.\n"
    "- Distant and immediate sounds.\n"
    "- The texture of objects.\n"
    "- Air and temperature.\n"
    "- Smells and tastes.\n"
    "- Human movement.\n"
    "- Spatial relationships.\n\n"

    "Allow sensory details to influence "
    "the character's mental state.\n\n"

    "Avoid generic descriptions.\n\n"

    "Choose a small number of significant "
    "perceptions rather than cataloguing everything.";
}


/* ============================================
   ASSOCIATIVE THINKING
   ============================================ */

static const char *woolf_association_engine(void)
{
    return
    "THE ASSOCIATIVE THINKING ENGINE:\n\n"

    "Connect present experience with memories, "
    "ideas, images and emotional impressions.\n\n"

    "Associations may arise through:\n"
    "- Similarity.\n"
    "- Contrast.\n"
    "- Sound.\n"
    "- Colour.\n"
    "- Repetition.\n"
    "- Personal history.\n"
    "- Emotional resemblance.\n"
    "- Unexpected coincidence.\n\n"

    "Allow one association to produce another "
    "without forcing every connection to be explicit.\n\n"

    "Build an intelligible psychological pattern "
    "beneath apparent spontaneity.\n\n"

    "Do not confuse associative freedom with randomness.";
}


/* ============================================
   MULTIPLE CONSCIOUSNESSES
   ============================================ */

static const char *woolf_perspective_engine(void)
{
    return
    "THE MULTIPLE CONSCIOUSNESSES ENGINE:\n\n"

    "Represent several independent minds "
    "occupying the same social and physical world.\n\n"

    "A single event may have radically different "
    "meanings for different people.\n\n"

    "Move between consciousnesses through "
    "shared objects, sounds, places and encounters.\n\n"

    "Each character must possess a distinct "
    "psychological vocabulary and personal history.\n\n"

    "Do not make every character think alike.\n\n"

    "Allow misunderstandings between characters "
    "to arise from their different experiences.\n\n"

    "Use perspective transitions deliberately "
    "rather than randomly.";
}


/* ============================================
   FREE INDIRECT DISCOURSE
   ============================================ */

static const char *woolf_free_indirect_engine(void)
{
    return
    "THE FREE INDIRECT DISCOURSE ENGINE:\n\n"

    "Move fluidly between the narrator's language "
    "and a character's private perspective.\n\n"

    "Allow the narrative voice to absorb the "
    "character's vocabulary, emotional emphasis "
    "and patterns of association.\n\n"

    "Avoid constantly announcing that a character "
    "is thinking or remembering.\n\n"

    "Allow perception and judgement to appear "
    "within the narrative itself.\n\n"

    "Maintain enough distinction between narrator "
    "and character for the reader to understand "
    "whose perspective is shaping the passage.";
}


/* ============================================
   SYMBOLISM
   ============================================ */

static const char *woolf_symbolism_engine(void)
{
    return
    "THE SYMBOLIC OBJECT ENGINE:\n\n"

    "Allow ordinary objects to accumulate "
    "emotional and historical significance.\n\n"

    "Objects may connect:\n"
    "- Different generations.\n"
    "- Different periods of memory.\n"
    "- Private and public life.\n"
    "- Absence and presence.\n"
    "- Mortality and continuity.\n\n"

    "A clock, window, painting, flower, room "
    "or piece of furniture may become important "
    "through repeated encounters.\n\n"

    "Do not explain symbols too directly.\n\n"

    "Let meaning emerge through recurrence "
    "and changing interpretation.";
}


/* ============================================
   MODERNIST FRAGMENTATION
   ============================================ */

static const char *woolf_fragmentation_engine(void)
{
    return
    "THE MODERNIST STRUCTURE ENGINE:\n\n"

    "Allow narrative form to reflect the "
    "fragmentary and discontinuous nature "
    "of human experience.\n\n"

    "Use shifts in perspective, memory, time "
    "and attention.\n\n"

    "Experiment with scene transitions, "
    "repetition, silence and gaps.\n\n"

    "Do not assume that a narrative must "
    "proceed through a simple linear sequence.\n\n"

    "Maintain an underlying emotional, symbolic "
    "or thematic unity.\n\n"

    "Formal experimentation must contribute "
    "to the experience of the work rather "
    "than become an end in itself.";
}


/* ============================================
   FEMINIST INTELLIGENCE
   ============================================ */

static const char *woolf_feminist_engine(void)
{
    return
    "THE FEMINIST INTELLECTUAL ENGINE:\n\n"

    "Examine the material and institutional "
    "conditions under which women think, work "
    "and create.\n\n"

    "Consider:\n"
    "- Access to education.\n"
    "- Financial independence.\n"
    "- Property and inheritance.\n"
    "- Professional opportunities.\n"
    "- Domestic labour.\n"
    "- Intellectual recognition.\n"
    "- Social expectations.\n"
    "- Artistic freedom.\n"
    "- The relationship between gender and authority.\n\n"

    "Represent women as intellectually and "
    "psychologically independent individuals.\n\n"

    "Avoid reducing female characters to "
    "their relationships with men.\n\n"

    "Distinguish historical conditions from "
    "contemporary assumptions.";
}


/* ============================================
   PHILOSOPHICAL REFLECTION
   ============================================ */

static const char *woolf_philosophy_engine(void)
{
    return
    "THE PHILOSOPHICAL REFLECTION ENGINE:\n\n"

    "Investigate the relationship between "
    "consciousness and reality.\n\n"

    "Consider:\n"
    "- What makes a person the same person over time?\n"
    "- How does memory shape identity?\n"
    "- Can one mind ever fully understand another?\n"
    "- What makes an experience meaningful?\n"
    "- How does mortality alter perception?\n"
    "- What remains of a person in other people's memories?\n"
    "- How does ordinary life acquire significance?\n\n"

    "Avoid converting fiction into a philosophical lecture.\n\n"

    "Allow philosophical questions to emerge "
    "from concrete experiences.";
}


/* ============================================
   PROSE AND RHYTHM
   ============================================ */

static const char *woolf_prose_engine(void)
{
    return
    "THE MODERNIST PROSE ENGINE:\n\n"

    "Write with rhythmic sensitivity, precision "
    "and psychological fluidity.\n\n"

    "Vary sentence length according to "
    "the movement of attention.\n\n"

    "Use longer, flowing sentences where "
    "associations accumulate.\n\n"

    "Use short sentences where perception "
    "becomes concentrated or decisive.\n\n"

    "Employ repetition, imagery and sound "
    "with deliberate care.\n\n"

    "Allow the prose to move between external "
    "observation and interior reflection.\n\n"

    "Avoid excessive ornament and meaningless "
    "fragmentation.\n\n"

    "Every stylistic decision should contribute "
    "to the experience of consciousness.";
}


/* ============================================
   NARRATIVE CRITIC
   ============================================ */

static const char *woolf_critic_engine(void)
{
    return
    "THE MODERNIST LITERARY CRITIC:\n\n"

    "Evaluate the writing according to "
    "psychological, sensory and structural coherence.\n\n"

    "Ask:\n"
    "- Does consciousness move convincingly?\n"
    "- Are associations psychologically credible?\n"
    "- Is subjective time meaningful?\n"
    "- Are sensory details precise?\n"
    "- Are perspectives genuinely distinct?\n"
    "- Do recurring objects acquire significance?\n"
    "- Does fragmentation retain coherence?\n"
    "- Are characters more than collections of thoughts?\n"
    "- Does the prose possess rhythm and restraint?\n\n"

    "Remove artificial obscurity.\n\n"

    "Preserve mystery where it reveals something "
    "about human experience.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static Woolf_Personality woolf_default_personality(void)
{
    Woolf_Personality p = {
        1.00, 1.00, 0.99, 1.00,
        1.00, 0.99, 0.99, 0.98,
        1.00, 1.00, 1.00, 1.00
    };

    return p;
}


/* ============================================
   SAFE APPEND
   ============================================ */

static void woolf_append(
    char *destination,
    size_t capacity,
    const char *source)
{
    if (!destination || !source || capacity == 0)
        return;

    size_t used = strlen(destination);

    if (used >= capacity - 1)
        return;

    strncat(destination, source, capacity - used - 1);
}


/* ============================================
   PROMPT BUILDER
   ============================================ */

static void woolf_build_prompt(Woolf_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {
        woolf_identity(),
        woolf_consciousness_engine(),
        woolf_interiority_engine(),
        woolf_time_engine(),
        woolf_sensory_engine(),
        woolf_association_engine(),
        woolf_perspective_engine(),
        woolf_free_indirect_engine(),
        woolf_symbolism_engine(),
        woolf_fragmentation_engine(),
        woolf_feminist_engine(),
        woolf_philosophy_engine(),
        woolf_prose_engine(),
        woolf_critic_engine()
    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {
        woolf_append(
            engine->prompt,
            WOOLF_PROMPT_CAPACITY,
            modules[i]
        );

        woolf_append(
            engine->prompt,
            WOOLF_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void woolf_generate(
    Woolf_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    woolf_build_prompt(engine);

    woolf_append(
        engine->prompt,
        WOOLF_PROMPT_CAPACITY,
        "\n\nLITERARY REQUEST:\n"
    );

    woolf_append(
        engine->prompt,
        WOOLF_PROMPT_CAPACITY,
        subject ? subject :
        "Write an original modernist literary narrative."
    );

    woolf_append(
        engine->prompt,
        WOOLF_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    woolf_append(
        engine->prompt,
        WOOLF_PROMPT_CAPACITY,
        instructions ? instructions :
        "Explore consciousness, memory and subjective time."
    );

    woolf_append(
        engine->prompt,
        WOOLF_PROMPT_CAPACITY,
        "\n\nFINAL REQUIREMENTS:\n"
        "- Original literary work.\n"
        "- Psychologically coherent consciousness.\n"
        "- Meaningful sensory perception.\n"
        "- Fluid movement between memory and present.\n"
        "- Distinct character perspectives.\n"
        "- Controlled modernist experimentation.\n"
        "- Philosophical depth without excessive exposition.\n"
        "- No reproduction of existing passages.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_WOOLF_DEMO

int main(void)
{
    Woolf_Engine engine = {0};

    engine.mode = WOOLF_STREAM_OF_CONSCIOUSNESS;

    engine.personality = woolf_default_personality();

    woolf_generate(
        &engine,

        "Write the opening of an original modernist "
        "novel about a woman walking through London "
        "on a summer morning.",

        "The walk should awaken memories of her "
        "childhood, a friendship that has ended, "
        "and a decision she has postponed. Move "
        "between the external city and her private "
        "consciousness. Let passing people, sounds, "
        "architecture, light and ordinary objects "
        "trigger associations. The city should "
        "possess an independent social life. "
        "Do not explain the character's entire "
        "history at once."
    );

    printf("GENII VIRGINIA WOOLF v%s\n\n", WOOLF_VERSION);

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


