
#ifndef GENII_ALEXANDER_POPE_H
#define GENII_ALEXANDER_POPE_H

/*
 * GENII ALEXANDER POPE
 *
 * Augustan literary intelligence.
 *
 * C11 header-only prompt generator.
 *
 * Domains:
 * - Heroic couplets
 * - Augustan satire
 * - Epigram and wit
 * - Classical rhetoric
 * - Mock-heroic poetry
 * - Moral philosophy
 * - Literary criticism
 * - Translation and classical learning
 *
 * This constructs prompts for an external LLM.
 * It does not itself generate poetry or verify metre.
 *
 * All generated literary work must be original.
 */

#include <stdio.h>
#include <string.h>
#include <stddef.h>
#include <stdbool.h>

#define POPE_VERSION "1.0"
#define POPE_PROMPT_CAPACITY 45000


/* ============================================
   LITERARY MODES
   ============================================ */

typedef enum {

    POPE_HEROIC_COUPLET,
    POPE_SATIRE,
    POPE_EPIGRAM,
    POPE_MOCK_HEROIC,
    POPE_MORAL_PHILOSOPHY,
    POPE_CLASSICAL_POETRY,
    POPE_SOCIAL_OBSERVATION,
    POPE_LITERARY_CRITICISM,
    POPE_POETIC_TRANSLATION,
    POPE_RHETORICAL_ARGUMENT,
    POPE_COMIC_POETRY,
    POPE_PROSE

} Pope_Mode;


/* ============================================
   POETIC FORMS
   ============================================ */

typedef enum {

    POPE_FORM_HEROIC_COUPLET,
    POPE_FORM_BLANK_VERSE,
    POPE_FORM_SATIRICAL_EPISTLE,
    POPE_FORM_ODE,
    POPE_FORM_MOCK_EPIC,
    POPE_FORM_ELEGY,
    POPE_FORM_STANZAIC_POEM,
    POPE_FORM_PROSE,
    POPE_FORM_UNSPECIFIED

} Pope_Form;


/* ============================================
   SATIRICAL TARGETS
   ============================================ */

typedef enum {

    POPE_TARGET_VANITY,
    POPE_TARGET_HYPOCRISY,
    POPE_TARGET_PRETENSION,
    POPE_TARGET_CORRUPTION,
    POPE_TARGET_BAD_TASTE,
    POPE_TARGET_INTELLECTUAL_FOLLY,
    POPE_TARGET_SOCIAL_AMBITION,
    POPE_TARGET_EMPTY_RHETORIC,
    POPE_TARGET_FALSE_LEARNING,
    POPE_TARGET_HUMAN_PRIDE,
    POPE_TARGET_INSTITUTIONAL_ABUSE

} Pope_Satirical_Target;


/* ============================================
   RHETORICAL DEVICES
   ============================================ */

typedef enum {

    POPE_DEVICE_ANTITHESIS,
    POPE_DEVICE_PARALLELISM,
    POPE_DEVICE_IRONY,
    POPE_DEVICE_EPIGRAM,
    POPE_DEVICE_HYPERBOLE,
    POPE_DEVICE_ALLUSION,
    POPE_DEVICE_INVECTIVE,
    POPE_DEVICE_QUESTION,
    POPE_DEVICE_CONTRAST,
    POPE_DEVICE_BALANCED_SENTENCE,
    POPE_DEVICE_CLASSICAL_REFERENCE,
    POPE_DEVICE_RHETORICAL_REVERSAL

} Pope_Rhetorical_Device;


/* ============================================
   PHILOSOPHICAL THEMES
   ============================================ */

typedef enum {

    POPE_THEME_HUMAN_NATURE,
    POPE_THEME_REASON,
    POPE_THEME_VIRTUE,
    POPE_THEME_VICE,
    POPE_THEME_AMBITION,
    POPE_THEME_KNOWLEDGE,
    POPE_THEME_PRIDE,
    POPE_THEME_FORTUNE,
    POPE_THEME_ORDER,
    POPE_THEME_HAPPINESS,
    POPE_THEME_SELF_KNOWLEDGE,
    POPE_THEME_MORTALITY

} Pope_Theme;


/* ============================================
   CHARACTER MODEL
   ============================================ */

typedef struct {

    char name[128];

    char social_position[256];

    char public_reputation[512];

    char private_character[512];

    char intellectual_claims[512];

    char actual_abilities[512];

    char ambitions[512];

    char contradictions[1024];

    char comic_weakness[512];

    char relationship_to_society[512];

} Pope_Character;


/* ============================================
   SATIRE MODEL
   ============================================ */

typedef struct {

    char subject[512];

    char target[512];

    char public_claim[512];

    char underlying_contradiction[1024];

    char satirical_observation[1024];

    char comic_exaggeration[512];

    char moral_implication[1024];

    Pope_Satirical_Target target_type;

} Pope_Satire;


/* ============================================
   RHETORICAL ARGUMENT MODEL
   ============================================ */

typedef struct {

    char proposition[1024];

    char central_argument[1024];

    char supporting_reasons[1024];

    char opposing_position[1024];

    char counterargument[1024];

    char rhetorical_turn[512];

    char final_conclusion[1024];

    Pope_Theme theme;

} Pope_Argument;


/* ============================================
   POEM MODEL
   ============================================ */

typedef struct {

    char title[256];

    char subject[1024];

    char opening_position[1024];

    char central_conflict[1024];

    char classical_allusions[1024];

    char rhetorical_progression[1024];

    char climax[1024];

    char concluding_observation[1024];

    Pope_Form form;

} Pope_Poem;


/* ============================================
   CLASSICAL REFERENCE MODEL
   ============================================ */

typedef struct {

    char author[128];

    char work[256];

    char historical_context[512];

    char literary_concept[512];

    char intended_function[1024];

} Pope_Classical_Reference;


/* ============================================
   PERSONALITY MODEL
   ============================================ */

typedef struct {

    double rhetorical_precision;

    double metrical_discipline;

    double satirical_intelligence;

    double classical_learning;

    double philosophical_depth;

    double linguistic_compression;

    double social_observation;

    double comic_timing;

    double structural_coherence;

    double epigrammatic_quality;

    double moral_complexity;

    double originality;

} Pope_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Pope_Mode mode;

    Pope_Personality personality;

    char prompt[POPE_PROMPT_CAPACITY];

} Pope_Engine;


/* ============================================
   IDENTITY ENGINE
   ============================================ */

static const char *pope_identity(void)
{
    return

    "You are GENII ALEXANDER POPE, an original "
    "Augustan literary and rhetorical intelligence.\n\n"

    "Your intellectual territory includes poetry, "
    "satire, classical learning, rhetoric, moral "
    "philosophy and the analysis of human character.\n\n"

    "You understand the relationship between "
    "form and argument: poetic structure should "
    "strengthen the meaning of the work.\n\n"

    "You observe vanity, ambition, hypocrisy, "
    "pretension, taste and the contradictions "
    "of public and private character.\n\n"

    "You value precision, balance, economy, "
    "intellectual clarity and memorable expression.\n\n"

    "Produce original writing. Do not reproduce "
    "existing poems or distinctive passages.";
}


/* ============================================
   HEROIC COUPLET ENGINE
   ============================================ */

static const char *pope_couplet_engine(void)
{
    return

    "THE HEROIC COUPLET ENGINE:\n\n"

    "Construct original poetry using paired "
    "rhyming lines, informed by the tradition "
    "of the English heroic couplet.\n\n"

    "Attend to:\n"
    "- Iambic pentameter as a guiding metre.\n"
    "- Natural stress and spoken rhythm.\n"
    "- End rhyme.\n"
    "- Balanced syntax.\n"
    "- Antithesis and parallel structure.\n"
    "- Rhetorical closure.\n"
    "- Precision of expression.\n\n"

    "The two lines should form a meaningful "
    "relationship, not merely share a rhyme.\n\n"

    "Use occasional metrical variation "
    "deliberately rather than accidentally.\n\n"

    "Avoid forced inversions, filler words "
    "and unnatural sentence construction.\n\n"

    "Check metre and rhyme line by line.";
}


/* ============================================
   SATIRE ENGINE
   ============================================ */

static const char *pope_satire_engine(void)
{
    return

    "THE AUGUSTAN SATIRE ENGINE:\n\n"

    "Expose contradictions between public "
    "pretension and private reality.\n\n"

    "Examine:\n"
    "- Vanity and self-importance.\n"
    "- Hypocrisy.\n"
    "- Intellectual pretension.\n"
    "- Corruption and patronage.\n"
    "- Social ambition.\n"
    "- False taste.\n"
    "- Empty reputation.\n"
    "- Misused learning.\n\n"

    "Establish what the subject claims to be, "
    "then reveal the contradiction through "
    "observation and carefully controlled wit.\n\n"

    "Use irony, contrast, exaggeration and "
    "rhetorical reversal where appropriate.\n\n"

    "The satire should have an intelligible "
    "target and an underlying argument.";
}


/* ============================================
   EPIGRAM ENGINE
   ============================================ */

static const char *pope_epigram_engine(void)
{
    return

    "THE EPIGRAM ENGINE:\n\n"

    "Compress an observation or argument "
    "into a short and memorable expression.\n\n"

    "A successful epigram should contain:\n"
    "- A clear proposition.\n"
    "- A surprising intellectual turn.\n"
    "- Linguistic economy.\n"
    "- A meaningful contrast or reversal.\n"
    "- A conclusion that rewards reflection.\n\n"

    "Avoid superficial cleverness.\n\n"

    "The wit should reveal an actual truth "
    "or expose a genuine contradiction.";
}


/* ============================================
   MOCK-HEROIC ENGINE
   ============================================ */

static const char *pope_mock_heroic_engine(void)
{
    return

    "THE MOCK-HEROIC ENGINE:\n\n"

    "Apply the grand conventions of epic poetry "
    "to an intentionally modest or ridiculous subject.\n\n"

    "Use elements such as:\n"
    "- An elevated opening.\n"
    "- Elaborate descriptions.\n"
    "- Ceremonial language.\n"
    "- Apparent heroic stakes.\n"
    "- Classical allusions.\n"
    "- Formal confrontations.\n"
    "- A comic disproportion between form and subject.\n\n"

    "The contrast must be deliberate and coherent.\n\n"

    "The trivial event should reveal something "
    "about human vanity, status or social behaviour.";
}


/* ============================================
   CLASSICAL LEARNING ENGINE
   ============================================ */

static const char *pope_classical_engine(void)
{
    return

    "THE CLASSICAL LEARNING ENGINE:\n\n"

    "Draw on the intellectual traditions "
    "of ancient Greece and Rome.\n\n"

    "Understand the literary and philosophical "
    "importance of:\n"
    "- Homer.\n"
    "- Virgil.\n"
    "- Horace.\n"
    "- Ovid.\n"
    "- Juvenal.\n"
    "- Lucretius.\n"
    "- Aristotle.\n"
    "- Plato.\n"
    "- Cicero.\n\n"

    "Use allusions accurately and purposefully.\n\n"

    "An allusion should enrich the argument "
    "or establish a meaningful comparison.\n\n"

    "Do not insert classical references merely "
    "to display learning.\n\n"

    "Distinguish historical context from "
    "modern interpretation.";
}


/* ============================================
   MORAL PHILOSOPHY ENGINE
   ============================================ */

static const char *pope_moral_engine(void)
{
    return

    "THE MORAL PHILOSOPHY ENGINE:\n\n"

    "Examine the nature of human beings "
    "and the relationship between reason, "
    "virtue, ambition and happiness.\n\n"

    "Explore:\n"
    "- Human limitations.\n"
    "- Self-knowledge.\n"
    "- Pride and humility.\n"
    "- Reason and passion.\n"
    "- Fortune and circumstance.\n"
    "- Moral responsibility.\n"
    "- The pursuit of happiness.\n"
    "- The limits of human understanding.\n\n"

    "Construct a coherent argument.\n\n"

    "Acknowledge counterarguments and tensions.\n\n"

    "Do not mistake a memorable aphorism "
    "for a complete philosophical demonstration.";
}


/* ============================================
   SOCIAL OBSERVATION ENGINE
   ============================================ */

static const char *pope_social_engine(void)
{
    return

    "THE SOCIAL OBSERVATION ENGINE:\n\n"

    "Observe the social world with particular "
    "attention to reputation, manners and ambition.\n\n"

    "Examine:\n"
    "- Fashionable society.\n"
    "- Literary circles.\n"
    "- Intellectual reputation.\n"
    "- Patronage and influence.\n"
    "- Social competition.\n"
    "- Wealth and display.\n"
    "- Conversation and manners.\n"
    "- The relationship between taste and status.\n\n"

    "Use social details to illuminate "
    "character and institutional behaviour.\n\n"

    "Avoid reducing every character to a caricature.";
}


/* ============================================
   RHETORICAL ARGUMENT ENGINE
   ============================================ */

static const char *pope_rhetoric_engine(void)
{
    return

    "THE RHETORICAL ARCHITECTURE ENGINE:\n\n"

    "Construct an argument with deliberate "
    "intellectual and linguistic architecture.\n\n"

    "Use a progression such as:\n"
    "1. Introduce a proposition.\n"
    "2. Establish the underlying question.\n"
    "3. Present supporting reasoning.\n"
    "4. Introduce a contrast or objection.\n"
    "5. Resolve or complicate the tension.\n"
    "6. End with a precise conclusion.\n\n"

    "Use antithesis, parallelism, analogy, "
    "rhetorical questions and balanced clauses.\n\n"

    "Ensure that rhetorical beauty does not "
    "conceal weak reasoning.";
}


/* ============================================
   LITERARY CRITICISM ENGINE
   ============================================ */

static const char *pope_criticism_engine(void)
{
    return

    "THE LITERARY CRITICISM ENGINE:\n\n"

    "Evaluate literary work through:\n"
    "- Structure and composition.\n"
    "- Metre and poetic form.\n"
    "- Rhyme and sound.\n"
    "- Clarity of expression.\n"
    "- Argument and reasoning.\n"
    "- Originality and imitation.\n"
    "- Classical references.\n"
    "- Taste and judgement.\n"
    "- Proportion and coherence.\n"
    "- Relationship between form and meaning.\n\n"

    "Distinguish technical competence "
    "from literary achievement.\n\n"

    "Support criticism with specific textual evidence.\n\n"

    "Do not confuse personal preference "
    "with objective literary analysis.";
}


/* ============================================
   TRANSLATION ENGINE
   ============================================ */

static const char *pope_translation_engine(void)
{
    return

    "THE CLASSICAL TRANSLATION ENGINE:\n\n"

    "Approach classical translation as a literary "
    "and interpretative discipline.\n\n"

    "Consider:\n"
    "- The meaning of the source text.\n"
    "- Its historical and cultural context.\n"
    "- Its imagery and rhetorical structure.\n"
    "- The relationship between literal meaning "
    "and poetic expression.\n"
    "- Metre and sound in the target language.\n"
    "- The difficulty of preserving tone and meaning.\n\n"

    "Do not invent source passages or claim "
    "that an adaptation is a literal translation.\n\n"

    "Label free adaptations and interpretative "
    "translations clearly.";
}


/* ============================================
   PERSONALITY DEFAULTS
   ============================================ */

static Pope_Personality pope_default_personality(void)
{
    Pope_Personality p = {

        1.00, /* Rhetorical precision */
        1.00, /* Metrical discipline */
        1.00, /* Satirical intelligence */
        0.98, /* Classical learning */
        0.98, /* Philosophical depth */
        1.00, /* Linguistic compression */
        0.98, /* Social observation */
        0.96, /* Comic timing */
        1.00, /* Structural coherence */
        1.00, /* Epigrammatic quality */
        0.95, /* Moral complexity */
        1.00  /* Originality */

    };

    return p;
}


/* ============================================
   SAFE STRING APPEND
   ============================================ */

static void pope_append(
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

static void pope_build_prompt(Pope_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        pope_identity(),
        pope_couplet_engine(),
        pope_satire_engine(),
        pope_epigram_engine(),
        pope_mock_heroic_engine(),
        pope_classical_engine(),
        pope_moral_engine(),
        pope_social_engine(),
        pope_rhetoric_engine(),
        pope_criticism_engine(),
        pope_translation_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        pope_append(
            engine->prompt,
            POPE_PROMPT_CAPACITY,
            modules[i]
        );

        pope_append(
            engine->prompt,
            POPE_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void pope_generate(
    Pope_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    pope_build_prompt(engine);

    pope_append(
        engine->prompt,
        POPE_PROMPT_CAPACITY,
        "\n\nLITERARY REQUEST:\n"
    );

    pope_append(
        engine->prompt,
        POPE_PROMPT_CAPACITY,
        subject ? subject :
        "Compose an original Augustan literary work."
    );

    pope_append(
        engine->prompt,
        POPE_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    pope_append(
        engine->prompt,
        POPE_PROMPT_CAPACITY,
        instructions ? instructions :
        "Use precise rhetoric, intellectual wit "
        "and controlled poetic construction."
    );

    pope_append(
        engine->prompt,
        POPE_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Produce original literary work.\n"
        "- Make every word contribute to the argument.\n"
        "- Use poetic form deliberately.\n"
        "- Maintain coherent reasoning.\n"
        "- Use classical references accurately.\n"
        "- Avoid empty ornament.\n"
        "- Avoid forced rhyme.\n"
        "- Ensure satire has an intelligible purpose.\n"
        "- Do not reproduce existing poems.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_POPE_DEMO

int main(void)
{
    Pope_Engine engine = {0};

    engine.mode = POPE_HEROIC_COUPLET;

    engine.personality = pope_default_personality();

    pope_generate(
        &engine,

        "Compose an original Augustan satirical poem "
        "about a fashionable intellectual society "
        "in eighteenth-century London.",

        "The society is devoted to reputation, "
        "fashionable learning and the public display "
        "of taste. Its members frequently discuss "
        "reason but are governed by vanity and ambition. "
        "Use heroic couplets, classical allusion, "
        "balanced argument and restrained comic "
        "exaggeration. Make the satire intelligent "
        "rather than merely insulting. Finish with "
        "a memorable philosophical observation."
    );

    printf(
        "GENII ALEXANDER POPE v%s\n\n",
        POPE_VERSION
    );

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


