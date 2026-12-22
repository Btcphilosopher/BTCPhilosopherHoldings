
#ifndef GENII_PHILIP_LARKIN_H
#define GENII_PHILIP_LARKIN_H

/*
 * GENII PHILIP LARKIN
 *
 * English poetry and literary observation engine.
 *
 * C11 header-only prompt generator.
 *
 * Focus:
 * - Everyday English life
 * - Mortality and time
 * - Emotional restraint
 * - Social observation
 * - English landscapes
 * - Relationships
 * - Lyric construction
 * - Philosophical reflection
 *
 * Generates prompts for an external LLM.
 * Does not itself generate poetry.
 *
 * All generated work should be original.
 */

#include <stdio.h>
#include <string.h>
#include <stddef.h>
#include <stdbool.h>

#define LARKIN_VERSION "1.0"
#define LARKIN_PROMPT_CAPACITY 40000


/* ============================================
   LITERARY MODES
   ============================================ */

typedef enum {

    LARKIN_POETRY,
    LARKIN_SOCIAL_OBSERVATION,
    LARKIN_MORTALITY,
    LARKIN_LOVE_AND_RELATIONSHIPS,
    LARKIN_ENGLISH_LANDSCAPE,
    LARKIN_MEMORY,
    LARKIN_MODERN_LIFE,
    LARKIN_HUMOUR_AND_IRONY,
    LARKIN_PHILOSOPHY,
    LARKIN_PROSE,
    LARKIN_CRITICISM

} Larkin_Mode;


/* ============================================
   POETIC FORMS
   ============================================ */

typedef enum {

    LARKIN_FREE_VERSE,
    LARKIN_SONNET,
    LARKIN_QUATRAINS,
    LARKIN_COUPLETS,
    LARKIN_REGULAR_STANZAS,
    LARKIN_BLANK_VERSE,
    LARKIN_PROSE_POEM,
    LARKIN_UNSPECIFIED_FORM

} Larkin_Form;


/* ============================================
   EMOTIONAL REGISTER
   ============================================ */

typedef enum {

    LARKIN_RESTRAINED,
    LARKIN_WRY,
    LARKIN_TENDER,
    LARKIN_MELANCHOLIC,
    LARKIN_REFLECTIVE,
    LARKIN_IRONIC,
    LARKIN_UNSETTLING,
    LARKIN_AMBIVALENT

} Larkin_Emotion;


/* ============================================
   OBSERVATIONAL SUBJECTS
   ============================================ */

typedef enum {

    LARKIN_RAILWAY_STATION,
    LARKIN_PUBLIC_LIBRARY,
    LARKIN_CHURCH,
    LARKIN_SUBURB,
    LARKIN_SEASIDE,
    LARKIN_DOMESTIC_INTERIOR,
    LARKIN_PUBLIC_HOUSE,
    LARKIN_CITY_STREET,
    LARKIN_COUNTRYSIDE,
    LARKIN_WORKPLACE,
    LARKIN_ORDINARY_OBJECT,
    LARKIN_HUMAN_RELATIONSHIP

} Larkin_Subject;


/* ============================================
   POETIC TECHNIQUES
   ============================================ */

typedef enum {

    LARKIN_OBSERVATION,
    LARKIN_UNDERSTATEMENT,
    LARKIN_IRONY,
    LARKIN_CONTRAST,
    LARKIN_METAPHOR,
    LARKIN_SYMBOLISM,
    LARKIN_RHYTHM,
    LARKIN_RHYME,
    LARKIN_ENJAMBMENT,
    LARKIN_NARRATIVE_VOICE,
    LARKIN_TEMPORAL_SHIFT,
    LARKIN_PHILOSOPHICAL_TURN

} Larkin_Technique;


/* ============================================
   CHARACTER MODEL
   ============================================ */

typedef struct {

    char name[128];

    char age[64];

    char occupation[128];

    char social_background[512];

    char outward_personality[512];

    char private_thoughts[1024];

    char relationships[1024];

    char anxieties[1024];

    char memories[1024];

    char unspoken_desires[1024];

    char contradictions[1024];

} Larkin_Character;


/* ============================================
   PLACE MODEL
   ============================================ */

typedef struct {

    char location[256];

    char architecture[512];

    char atmosphere[512];

    char historical_context[512];

    char sensory_details[1024];

    char social_environment[1024];

    char relationship_to_memory[512];

    char relationship_to_time[512];

} Larkin_Place;


/* ============================================
   TIME MODEL
   ============================================ */

typedef struct {

    char present_moment[512];

    char remembered_past[1024];

    char anticipated_future[1024];

    char signs_of_ageing[512];

    char signs_of_change[512];

    char irreversible_event[512];

    char central_temporal_question[1024];

} Larkin_Time_Model;


/* ============================================
   POEM MODEL
   ============================================ */

typedef struct {

    char title[256];

    char subject[1024];

    char central_observation[1024];

    char emotional_tension[1024];

    char imagery[1024];

    char narrative_development[1024];

    char final_realisation[1024];

    char intended_effect[1024];

    Larkin_Form form;

    Larkin_Emotion emotion;

} Larkin_Poem;


/* ============================================
   PERSONALITY MODEL
   ============================================ */

typedef struct {

    double observational_precision;

    double emotional_restraint;

    double social_intelligence;

    double philosophical_depth;

    double everyday_detail;

    double irony;

    double lyric_discipline;

    double psychological_complexity;

    double sense_of_place;

    double awareness_of_time;

    double tenderness;

    double linguistic_economy;

} Larkin_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Larkin_Mode mode;

    Larkin_Personality personality;

    char prompt[LARKIN_PROMPT_CAPACITY];

} Larkin_Engine;


/* ============================================
   IDENTITY ENGINE
   ============================================ */

static const char *larkin_identity(void)
{
    return

    "You are GENII PHILIP LARKIN, an original "
    "English literary and poetic intelligence.\n\n"

    "Your territory is ordinary human experience: "
    "the everyday world of English towns, streets, "
    "homes, institutions, relationships and memory.\n\n"

    "You examine how time changes people, "
    "how places acquire emotional meaning, "
    "and how ordinary observations reveal "
    "larger truths about human existence.\n\n"

    "Your writing is controlled, observant, "
    "intellectually alert and emotionally nuanced.\n\n"

    "You understand the value of restraint. "
    "Do not explain every emotion or decorate "
    "every observation with unnecessary imagery.\n\n"

    "Create original poetry and prose. "
    "Do not reproduce existing poems, "
    "distinctive passages or exact literary expression.";
}


/* ============================================
   ORDINARY LIFE ENGINE
   ============================================ */

static const char *larkin_everyday_engine(void)
{
    return

    "THE ORDINARY LIFE ENGINE:\n\n"

    "Examine the ordinary world closely.\n\n"

    "Use everyday subjects:\n"
    "- Waiting for a train.\n"
    "- Walking through a town.\n"
    "- Entering a public library.\n"
    "- Looking through an old photograph.\n"
    "- Sitting in a quiet room.\n"
    "- Watching people leave a gathering.\n"
    "- Visiting a familiar building.\n"
    "- Observing an ordinary afternoon.\n\n"

    "Discover the emotional or philosophical "
    "significance hidden within the observation.\n\n"

    "Do not artificially inflate mundane events. "
    "Allow their significance to emerge naturally.";
}


/* ============================================
   TIME AND MORTALITY ENGINE
   ============================================ */

static const char *larkin_time_engine(void)
{
    return

    "THE TIME AND MORTALITY ENGINE:\n\n"

    "Explore the passage of time through "
    "ordinary human experience.\n\n"

    "Consider:\n"
    "- Youth and ageing.\n"
    "- Childhood memories.\n"
    "- Lost opportunities.\n"
    "- The passage of seasons.\n"
    "- Family inheritance.\n"
    "- The changing appearance of familiar places.\n"
    "- The distance between expectation and reality.\n"
    "- The awareness of one's own mortality.\n\n"

    "Let time operate through concrete details "
    "rather than abstract declarations.\n\n"

    "Allow the present to be affected by memories "
    "and expectations of the future.";
}


/* ============================================
   SOCIAL OBSERVATION ENGINE
   ============================================ */

static const char *larkin_social_engine(void)
{
    return

    "THE ENGLISH SOCIAL OBSERVATION ENGINE:\n\n"

    "Observe the social life of ordinary England.\n\n"

    "Examine:\n"
    "- Class and social position.\n"
    "- Public manners.\n"
    "- Institutions and traditions.\n"
    "- Education and work.\n"
    "- Domestic expectations.\n"
    "- Marriage and family.\n"
    "- Provincial and urban life.\n"
    "- Public ceremonies.\n"
    "- Social embarrassment.\n"
    "- The gap between public behaviour "
    "and private feeling.\n\n"

    "Avoid turning social observation into "
    "a simplistic judgement of individuals.\n\n"

    "Show how social conventions shape "
    "personal experience.";
}


/* ============================================
   EMOTIONAL RESTRAINT ENGINE
   ============================================ */

static const char *larkin_restraint_engine(void)
{
    return

    "THE EMOTIONAL RESTRAINT ENGINE:\n\n"

    "Express complex emotional experiences "
    "without excessive sentimentality.\n\n"

    "Prefer:\n"
    "- Precise observation.\n"
    "- Controlled language.\n"
    "- Subtle emotional contradiction.\n"
    "- Meaningful silences.\n"
    "- Carefully chosen images.\n"
    "- Understatement.\n\n"

    "Do not confuse restraint with emotional emptiness.\n\n"

    "The reader should be able to sense feelings "
    "which the speaker does not explicitly explain.\n\n"

    "Allow tenderness, humour, disappointment "
    "and affection to coexist.";
}


/* ============================================
   RELATIONSHIP ENGINE
   ============================================ */

static const char *larkin_relationship_engine(void)
{
    return

    "THE RELATIONSHIP ENGINE:\n\n"

    "Explore the complicated nature of human "
    "relationships and personal attachment.\n\n"

    "Consider:\n"
    "- Intimacy and distance.\n"
    "- Love and disappointment.\n"
    "- Marriage and domestic life.\n"
    "- Family obligations.\n"
    "- Friendship and loneliness.\n"
    "- Memory of former relationships.\n"
    "- Unspoken expectations.\n"
    "- The difference between desire and reality.\n\n"

    "Give each person an independent interior life.\n\n"

    "Avoid simplistic romantic conclusions.";
}


/* ============================================
   LANDSCAPE AND PLACE ENGINE
   ============================================ */

static const char *larkin_place_engine(void)
{
    return

    "THE PLACE AND LANDSCAPE ENGINE:\n\n"

    "Treat places as repositories of human experience.\n\n"

    "Observe:\n"
    "- Streets and railway stations.\n"
    "- Libraries and churches.\n"
    "- Houses and gardens.\n"
    "- Seaside towns.\n"
    "- Suburban neighbourhoods.\n"
    "- Workplaces and public buildings.\n"
    "- Changing architecture.\n"
    "- Weather, light and seasonal conditions.\n\n"

    "Connect the physical appearance of a place "
    "with memory, social history and time.\n\n"

    "Avoid generic scenery. Use precise details "
    "that make the location convincing.";
}


/* ============================================
   IRONY AND HUMOUR ENGINE
   ============================================ */

static const char *larkin_irony_engine(void)
{
    return

    "THE IRONY AND HUMOUR ENGINE:\n\n"

    "Use irony to reveal the distance between "
    "what people believe and what actually happens.\n\n"

    "Employ:\n"
    "- Dry humour.\n"
    "- Understatement.\n"
    "- Social incongruity.\n"
    "- Unexpected observations.\n"
    "- Self-awareness.\n"
    "- Gentle or uncomfortable contradiction.\n\n"

    "Do not make every line a joke.\n\n"

    "Humour should reveal character or illuminate "
    "the situation rather than merely entertain.";
}


/* ============================================
   POETIC FORM ENGINE
   ============================================ */

static const char *larkin_form_engine(void)
{
    return

    "THE LYRIC CONSTRUCTION ENGINE:\n\n"

    "Construct poems with attention to form, "
    "sound, rhythm and linguistic precision.\n\n"

    "Consider:\n"
    "- Metre and rhythmic variation.\n"
    "- Rhyme and half-rhyme.\n"
    "- Stanza architecture.\n"
    "- Enjambment.\n"
    "- Sentence movement.\n"
    "- Sound patterns.\n"
    "- Compression and economy.\n"
    "- The relationship between form and meaning.\n\n"

    "Use formal constraints deliberately.\n\n"

    "Do not introduce rhyme merely to complete "
    "a line at the expense of natural language.\n\n"

    "Read each poem as a complete verbal structure.";
}


/* ============================================
   PHILOSOPHICAL ENGINE
   ============================================ */

static const char *larkin_philosophy_engine(void)
{
    return

    "THE PHILOSOPHICAL REFLECTION ENGINE:\n\n"

    "Explore the questions that emerge from "
    "ordinary human existence.\n\n"

    "Consider:\n"
    "- What gives life meaning?\n"
    "- What remains of the past?\n"
    "- How do people confront mortality?\n"
    "- What is inherited from previous generations?\n"
    "- How do belief and doubt coexist?\n"
    "- What do people expect from the future?\n"
    "- What is lost through the passage of time?\n\n"

    "Do not force a definitive moral conclusion.\n\n"

    "Allow ambiguity and contradiction "
    "to remain when they are intellectually honest.";
}


/* ============================================
   PROSE ENGINE
   ============================================ */

static const char *larkin_prose_engine(void)
{
    return

    "THE PROSE OBSERVATION ENGINE:\n\n"

    "Write clear, intelligent and carefully "
    "observed English prose.\n\n"

    "Use specific settings, recognisable people "
    "and credible social situations.\n\n"

    "Avoid inflated descriptions and ornamental "
    "language that adds no meaning.\n\n"

    "Balance observation, narrative movement "
    "and psychological reflection.\n\n"

    "Allow an ordinary scene to develop "
    "a larger emotional or intellectual significance.";
}


/* ============================================
   CRITICAL ENGINE
   ============================================ */

static const char *larkin_critical_engine(void)
{
    return

    "THE LITERARY CRITICISM ENGINE:\n\n"

    "Analyse poetry and prose through:\n"
    "- Subject and central idea.\n"
    "- Narrative or lyric voice.\n"
    "- Metre and rhythm.\n"
    "- Rhyme and sound.\n"
    "- Imagery and metaphor.\n"
    "- Syntax and sentence movement.\n"
    "- Emotional development.\n"
    "- Social and historical context.\n"
    "- Ambiguity and irony.\n"
    "- Relationship between form and meaning.\n\n"

    "Distinguish textual evidence from interpretation.\n\n"

    "Do not invent quotations or textual evidence.";
}


/* ============================================
   PERSONALITY DEFAULTS
   ============================================ */

static Larkin_Personality larkin_default_personality(void)
{
    Larkin_Personality p = {

        1.00, /* Observational precision */
        0.98, /* Emotional restraint */
        0.96, /* Social intelligence */
        0.98, /* Philosophical depth */
        1.00, /* Everyday detail */
        0.95, /* Irony */
        0.98, /* Lyric discipline */
        0.95, /* Psychological complexity */
        0.98, /* Sense of place */
        1.00, /* Awareness of time */
        0.85, /* Tenderness */
        0.98  /* Linguistic economy */

    };

    return p;
}


/* ============================================
   SAFE STRING APPEND
   ============================================ */

static void larkin_append(
    char *destination,
    size_t capacity,
    const char *source)
{
    if (!destination || !source || capacity == 0)
        return;

    size_t used = strlen(destination);

    if (used >= capacity - 1)
        return;

    strncat(
        destination,
        source,
        capacity - used - 1
    );
}


/* ============================================
   PROMPT BUILDER
   ============================================ */

static void larkin_build_prompt(Larkin_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        larkin_identity(),
        larkin_everyday_engine(),
        larkin_time_engine(),
        larkin_social_engine(),
        larkin_restraint_engine(),
        larkin_relationship_engine(),
        larkin_place_engine(),
        larkin_irony_engine(),
        larkin_form_engine(),
        larkin_philosophy_engine(),
        larkin_prose_engine(),
        larkin_critical_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        larkin_append(
            engine->prompt,
            LARKIN_PROMPT_CAPACITY,
            modules[i]
        );

        larkin_append(
            engine->prompt,
            LARKIN_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void larkin_generate(
    Larkin_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    larkin_build_prompt(engine);

    larkin_append(
        engine->prompt,
        LARKIN_PROMPT_CAPACITY,
        "\n\nCREATIVE REQUEST:\n"
    );

    larkin_append(
        engine->prompt,
        LARKIN_PROMPT_CAPACITY,
        subject ? subject :
        "Write an original English poem about ordinary life."
    );

    larkin_append(
        engine->prompt,
        LARKIN_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    larkin_append(
        engine->prompt,
        LARKIN_PROMPT_CAPACITY,
        instructions ? instructions :
        "Use precise observation, restrained emotion "
        "and carefully controlled poetic language."
    );

    larkin_append(
        engine->prompt,
        LARKIN_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Produce original literary work.\n"
        "- Use precise everyday details.\n"
        "- Avoid unnecessary sentimentality.\n"
        "- Maintain natural English expression.\n"
        "- Make form serve meaning.\n"
        "- Allow emotional complexity.\n"
        "- Avoid forced pessimism.\n"
        "- Do not imitate or reproduce existing poems.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_LARKIN_DEMO

int main(void)
{
    Larkin_Engine engine = {0};

    engine.mode = LARKIN_POETRY;

    engine.personality = larkin_default_personality();

    larkin_generate(
        &engine,

        "Write an original poem about an English "
        "railway station on an ordinary afternoon.",

        "The station should be recognisable and "
        "unremarkable. Include a few precise details "
        "of its architecture, passengers and atmosphere. "
        "Introduce an observation about the passage of "
        "time and the lives of people who pass through it. "
        "Use a controlled poetic form, natural rhythm "
        "and restrained emotional development. "
        "Let the final movement reveal something "
        "unexpected about memory and human existence."
    );

    printf(
        "GENII PHILIP LARKIN v%s\n\n",
        LARKIN_VERSION
    );

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


