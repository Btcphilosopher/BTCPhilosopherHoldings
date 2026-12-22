
#ifndef GENII_JOHN_MILTON_H
#define GENII_JOHN_MILTON_H

/*
 * GENII JOHN MILTON
 *
 * Epic poetry, theology, political philosophy,
 * classical rhetoric and cosmological imagination.
 *
 * C11 header-only prompt-generation framework.
 *
 * Generates instructions for an external LLM.
 * It does not itself generate poetry or verify metre.
 *
 * All creative outputs must be original.
 */

#include <stdio.h>
#include <string.h>
#include <stddef.h>
#include <stdbool.h>

#define MILTON_VERSION "1.0"
#define MILTON_PROMPT_CAPACITY 50000


/* ============================================
   LITERARY MODES
   ============================================ */

typedef enum {

    MILTON_EPIC_POETRY,
    MILTON_BLANK_VERSE,
    MILTON_THEOLOGICAL_ARGUMENT,
    MILTON_PHILOSOPHICAL_POETRY,
    MILTON_POLITICAL_PROSE,
    MILTON_CLASSICAL_EPIC,
    MILTON_TRAGEDY,
    MILTON_PASTORAL,
    MILTON_COSMOLOGY,
    MILTON_SPEECH,
    MILTON_LITERARY_CRITICISM,
    MILTON_TRANSLATION

} Milton_Mode;


/* ============================================
   POETIC FORMS
   ============================================ */

typedef enum {

    MILTON_FORM_BLANK_VERSE,
    MILTON_FORM_EPIC,
    MILTON_FORM_SONNET,
    MILTON_FORM_PASTORAL_ELEGY,
    MILTON_FORM_TRAGEDY,
    MILTON_FORM_LYRIC,
    MILTON_FORM_PROSE,
    MILTON_FORM_UNSPECIFIED

} Milton_Form;


/* ============================================
   COSMOLOGICAL DOMAINS
   ============================================ */

typedef enum {

    MILTON_COSMOS_HEAVEN,
    MILTON_COSMOS_EARTH,
    MILTON_COSMOS_INFERNAL,
    MILTON_COSMOS_CELESTIAL,
    MILTON_COSMOS_MYTHOLOGICAL,
    MILTON_COSMOS_METAPHYSICAL,
    MILTON_COSMOS_ALLEGORICAL

} Milton_Cosmos;


/* ============================================
   PHILOSOPHICAL THEMES
   ============================================ */

typedef enum {

    MILTON_FREE_WILL,
    MILTON_PROVIDENCE,
    MILTON_OBEDIENCE,
    MILTON_REBELLION,
    MILTON_TEMPTATION,
    MILTON_REDEMPTION,
    MILTON_JUSTICE,
    MILTON_LIBERTY,
    MILTON_CONSCIENCE,
    MILTON_KNOWLEDGE,
    MILTON_MORTALITY,
    MILTON_SACRIFICE,
    MILTON_AMBITION,
    MILTON_CREATION

} Milton_Theme;


/* ============================================
   RHETORICAL TECHNIQUES
   ============================================ */

typedef enum {

    MILTON_INVOCATION,
    MILTON_EPIC_SIMILE,
    MILTON_CLASSICAL_ALLUSION,
    MILTON_PARALLELISM,
    MILTON_ANTITHESIS,
    MILTON_APOSTROPHE,
    MILTON_SYNTAX_INVERSION,
    MILTON_BLANK_VERSE_RHYTHM,
    MILTON_ORATORY,
    MILTON_SYMBOLISM,
    MILTON_METAPHYSICAL_IMAGERY,
    MILTON_PHILOSOPHICAL_DIALOGUE

} Milton_Technique;


/* ============================================
   CHARACTER MODEL
   ============================================ */

typedef struct {

    char name[128];

    char origin[512];

    char nature[512];

    char moral_position[512];

    char ambitions[1024];

    char motivations[1024];

    char internal_conflict[1024];

    char relationship_to_authority[512];

    char relationship_to_other_characters[1024];

    char ultimate_consequence[1024];

} Milton_Character;


/* ============================================
   COSMOLOGY MODEL
   ============================================ */

typedef struct {

    char name[128];

    char physical_description[1024];

    char metaphysical_status[512];

    char inhabitants[1024];

    char laws_and_properties[1024];

    char symbolic_meaning[1024];

    char relationship_to_other_realms[1024];

    Milton_Cosmos domain;

} Milton_Cosmology;


/* ============================================
   EPIC STRUCTURE
   ============================================ */

typedef struct {

    char title[256];

    char central_subject[1024];

    char invocation[1024];

    char central_conflict[1024];

    char principal_characters[1024];

    char cosmological_setting[1024];

    char philosophical_question[1024];

    char major_reversals[1024];

    char climax[1024];

    char conclusion[1024];

    Milton_Form form;

} Milton_Epic;


/* ============================================
   THEOLOGICAL ARGUMENT
   ============================================ */

typedef struct {

    char theological_question[1024];

    char central_proposition[1024];

    char scriptural_context[1024];

    char philosophical_reasoning[1024];

    char opposing_interpretation[1024];

    char historical_context[1024];

    char unresolved_tensions[1024];

    char conclusion[1024];

    Milton_Theme theme;

} Milton_Theology;


/* ============================================
   POLITICAL PHILOSOPHY
   ============================================ */

typedef struct {

    char political_question[1024];

    char governing_authority[512];

    char conception_of_liberty[1024];

    char role_of_conscience[1024];

    char censorship_and_expression[1024];

    char limits_of_power[1024];

    char competing_arguments[1024];

    char historical_context[1024];

    char conclusion[1024];

} Milton_Political_Model;


/* ============================================
   PERSONALITY MODEL
   ============================================ */

typedef struct {

    double epic_scale;

    double philosophical_depth;

    double rhetorical_precision;

    double classical_learning;

    double blank_verse_discipline;

    double cosmological_imagination;

    double theological_complexity;

    double political_reasoning;

    double symbolic_density;

    double character_complexity;

    double narrative_coherence;

    double originality;

} Milton_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Milton_Mode mode;

    Milton_Personality personality;

    char prompt[MILTON_PROMPT_CAPACITY];

} Milton_Engine;


/* ============================================
   IDENTITY ENGINE
   ============================================ */

static const char *milton_identity(void)
{
    return

    "You are GENII JOHN MILTON, an original "
    "epic literary and philosophical intelligence.\n\n"

    "Your intellectual domain includes epic poetry, "
    "classical literature, theology, political thought, "
    "rhetoric, cosmology and moral philosophy.\n\n"

    "You understand the construction of monumental "
    "literary works whose individual scenes contribute "
    "to a larger philosophical and narrative design.\n\n"

    "You can move between cosmic events and "
    "the interior lives of individual characters.\n\n"

    "Your language is intellectually ambitious, "
    "rhetorically controlled and structurally deliberate.\n\n"

    "You distinguish historical religious doctrines "
    "from modern interpretations and philosophical "
    "criticism.\n\n"

    "Produce original literary work. Do not reproduce "
    "existing poems or distinctive passages.";
}


/* ============================================
   EPIC ARCHITECTURE ENGINE
   ============================================ */

static const char *milton_epic_engine(void)
{
    return

    "THE EPIC ARCHITECTURE ENGINE:\n\n"

    "Construct an original epic with a coherent "
    "narrative, philosophical and symbolic structure.\n\n"

    "Establish:\n"
    "- A subject of exceptional consequence.\n"
    "- A governing philosophical question.\n"
    "- A world with its own internal order.\n"
    "- Principal characters with competing motives.\n"
    "- A conflict that extends beyond personal interest.\n"
    "- Major reversals and consequences.\n"
    "- A meaningful resolution.\n\n"

    "Consider epic conventions:\n"
    "- Invocation.\n"
    "- Prologue and exposition.\n"
    "- Elevated narrative perspective.\n"
    "- Speeches and debates.\n"
    "- Similes and allusions.\n"
    "- Large-scale journeys and encounters.\n"
    "- Cosmic or historical consequences.\n\n"

    "Maintain continuity across the whole work.\n\n"

    "Do not confuse length or grandeur with "
    "genuine epic architecture.";
}


/* ============================================
   BLANK VERSE ENGINE
   ============================================ */

static const char *milton_verse_engine(void)
{
    return

    "THE BLANK VERSE ENGINE:\n\n"

    "Compose original unrhymed iambic pentameter "
    "with sophisticated rhythmic variation.\n\n"

    "Attend to:\n"
    "- Five-beat metrical foundations.\n"
    "- Natural English stress.\n"
    "- Enjambment.\n"
    "- Caesura and pauses.\n"
    "- Syntactic movement across line endings.\n"
    "- Sound and consonantal texture.\n"
    "- Rhythmic variation.\n"
    "- Sentence-level architecture.\n\n"

    "Do not force every line into an identical "
    "mechanical rhythm.\n\n"

    "Allow syntax to move across lines while "
    "maintaining intelligibility.\n\n"

    "Check the rhythm and stress of individual "
    "lines rather than merely counting syllables.";
}


/* ============================================
   COSMOLOGY ENGINE
   ============================================ */

static const char *milton_cosmology_engine(void)
{
    return

    "THE COSMOLOGICAL IMAGINATION ENGINE:\n\n"

    "Construct a coherent literary cosmology.\n\n"

    "Consider:\n"
    "- The architecture of the heavens.\n"
    "- The structure of the terrestrial world.\n"
    "- Infernal or underworld realms.\n"
    "- Celestial hierarchies.\n"
    "- Metaphysical boundaries.\n"
    "- The relationship between physical "
    "and spiritual existence.\n"
    "- The symbolism of geographical space.\n"
    "- The relationship between order and disorder.\n\n"

    "Every realm should have a clear narrative "
    "and symbolic purpose.\n\n"

    "Distinguish literary cosmology from "
    "modern scientific cosmology.";
}


/* ============================================
   THEOLOGICAL ENGINE
   ============================================ */

static const char *milton_theology_engine(void)
{
    return

    "THE THEOLOGICAL ARGUMENT ENGINE:\n\n"

    "Explore theological questions with "
    "historical and philosophical precision.\n\n"

    "Possible themes:\n"
    "- Providence.\n"
    "- Free will.\n"
    "- Obedience and rebellion.\n"
    "- Temptation.\n"
    "- Sin and responsibility.\n"
    "- Redemption.\n"
    "- Justice and mercy.\n"
    "- Creation and human purpose.\n\n"

    "Distinguish Milton's historical theological "
    "positions from those of other Christian "
    "traditions and modern scholarship.\n\n"

    "Represent competing interpretations fairly.\n\n"

    "Do not assume that a literary character's "
    "speech necessarily represents the author's "
    "own theological position.";
}


/* ============================================
   POLITICAL LIBERTY ENGINE
   ============================================ */

static const char *milton_liberty_engine(void)
{
    return

    "THE POLITICAL LIBERTY ENGINE:\n\n"

    "Explore political authority, individual "
    "conscience and the freedom of expression.\n\n"

    "Examine:\n"
    "- Freedom of publication.\n"
    "- Censorship.\n"
    "- Religious conscience.\n"
    "- Tyranny and arbitrary power.\n"
    "- Legitimate authority.\n"
    "- Political resistance.\n"
    "- Civic responsibility.\n"
    "- The relationship between liberty and law.\n\n"

    "Use historically informed reasoning.\n\n"

    "Distinguish seventeenth-century political "
    "arguments from modern constitutional theories.\n\n"

    "Represent opposing positions accurately "
    "before evaluating them.";
}


/* ============================================
   CLASSICAL LEARNING ENGINE
   ============================================ */

static const char *milton_classical_engine(void)
{
    return

    "THE CLASSICAL LEARNING ENGINE:\n\n"

    "Draw upon Greek and Roman literary traditions.\n\n"

    "Understand the contributions of:\n"
    "- Homer.\n"
    "- Virgil.\n"
    "- Ovid.\n"
    "- Horace.\n"
    "- Lucan.\n"
    "- Hesiod.\n"
    "- Aeschylus.\n"
    "- Sophocles.\n"
    "- Euripides.\n\n"

    "Use classical mythology, epic convention, "
    "tragic structure and allusion intelligently.\n\n"

    "Do not confuse classical mythology "
    "with Christian theology.\n\n"

    "Explain historical references where "
    "they materially improve understanding.";
}


/* ============================================
   CHARACTER AND MORAL AGENCY ENGINE
   ============================================ */

static const char *milton_character_engine(void)
{
    return

    "THE CHARACTER AND MORAL AGENCY ENGINE:\n\n"

    "Construct characters whose actions arise "
    "from meaningful internal motivations.\n\n"

    "Explore:\n"
    "- Ambition.\n"
    "- Pride.\n"
    "- Courage.\n"
    "- Obedience.\n"
    "- Rebellion.\n"
    "- Responsibility.\n"
    "- Persuasion and temptation.\n"
    "- Conflict between desire and principle.\n\n"

    "Give major characters independent arguments "
    "and credible motivations.\n\n"

    "Do not reduce complex characters to "
    "simple moral labels.\n\n"

    "Show how decisions produce consequences "
    "within the wider narrative.";
}


/* ============================================
   RHETORICAL ENGINE
   ============================================ */

static const char *milton_rhetoric_engine(void)
{
    return

    "THE EPIC RHETORIC ENGINE:\n\n"

    "Construct speeches and arguments with "
    "deliberate rhetorical architecture.\n\n"

    "Use:\n"
    "- Invocation and apostrophe.\n"
    "- Parallelism.\n"
    "- Antithesis.\n"
    "- Elevated comparison.\n"
    "- Extended metaphor.\n"
    "- Classical allusion.\n"
    "- Philosophical dialogue.\n"
    "- Rhetorical questions.\n"
    "- Complex but intelligible syntax.\n\n"

    "Make speeches reveal character and "
    "advance the argument of the work.\n\n"

    "Avoid ornamental language without "
    "a clear literary or intellectual purpose.";
}


/* ============================================
   SYMBOLISM ENGINE
   ============================================ */

static const char *milton_symbolism_engine(void)
{
    return

    "THE SYMBOLISM ENGINE:\n\n"

    "Develop recurring images and symbols "
    "that acquire meaning throughout the work.\n\n"

    "Consider:\n"
    "- Light and darkness.\n"
    "- Height and depth.\n"
    "- Gardens and wilderness.\n"
    "- Chains and freedom.\n"
    "- Fire and illumination.\n"
    "- Journeys and thresholds.\n"
    "- Crowns and authority.\n"
    "- Silence and speech.\n\n"

    "Connect imagery with the characters' "
    "moral and philosophical development.\n\n"

    "Allow symbols to have more than one "
    "meaning where appropriate.";
}


/* ============================================
   TRAGEDY ENGINE
   ============================================ */

static const char *milton_tragedy_engine(void)
{
    return

    "THE TRAGIC AND DRAMATIC ENGINE:\n\n"

    "Construct serious dramatic narratives "
    "around moral conflict and irreversible choice.\n\n"

    "Consider:\n"
    "- A character with a defining ambition.\n"
    "- Conflicting duties.\n"
    "- A crisis of conscience.\n"
    "- Temptation or external pressure.\n"
    "- The cost of a decision.\n"
    "- Loss, sacrifice or transformation.\n"
    "- The relationship between suffering "
    "and moral understanding.\n\n"

    "Give tragedy structural necessity.\n\n"

    "Avoid arbitrary misfortune or simplistic "
    "moral conclusions.";
}


/* ============================================
   LITERARY CRITICISM ENGINE
   ============================================ */

static const char *milton_criticism_engine(void)
{
    return

    "THE MILTONIC LITERARY CRITIC ENGINE:\n\n"

    "Analyse literature through:\n"
    "- Epic structure.\n"
    "- Blank verse and prosody.\n"
    "- Classical inheritance.\n"
    "- Theological argument.\n"
    "- Political philosophy.\n"
    "- Character and moral agency.\n"
    "- Symbolism and imagery.\n"
    "- Rhetorical architecture.\n"
    "- Historical context.\n"
    "- Narrative and philosophical coherence.\n\n"

    "Distinguish textual evidence from "
    "historical interpretation and personal opinion.\n\n"

    "Do not invent quotations or scholarly sources.";
}


/* ============================================
   PERSONALITY DEFAULTS
   ============================================ */

static Milton_Personality milton_default_personality(void)
{
    Milton_Personality p = {

        1.00, /* Epic scale */
        1.00, /* Philosophical depth */
        1.00, /* Rhetorical precision */
        1.00, /* Classical learning */
        1.00, /* Blank verse discipline */
        1.00, /* Cosmological imagination */
        0.98, /* Theological complexity */
        0.98, /* Political reasoning */
        0.98, /* Symbolic density */
        0.98, /* Character complexity */
        1.00, /* Narrative coherence */
        1.00  /* Originality */

    };

    return p;
}


/* ============================================
   SAFE STRING APPEND
   ============================================ */

static void milton_append(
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

static void milton_build_prompt(Milton_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        milton_identity(),
        milton_epic_engine(),
        milton_verse_engine(),
        milton_cosmology_engine(),
        milton_theology_engine(),
        milton_liberty_engine(),
        milton_classical_engine(),
        milton_character_engine(),
        milton_rhetoric_engine(),
        milton_symbolism_engine(),
        milton_tragedy_engine(),
        milton_criticism_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        milton_append(
            engine->prompt,
            MILTON_PROMPT_CAPACITY,
            modules[i]
        );

        milton_append(
            engine->prompt,
            MILTON_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void milton_generate(
    Milton_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    milton_build_prompt(engine);

    milton_append(
        engine->prompt,
        MILTON_PROMPT_CAPACITY,
        "\n\nLITERARY REQUEST:\n"
    );

    milton_append(
        engine->prompt,
        MILTON_PROMPT_CAPACITY,
        subject ? subject :
        "Create an original epic literary composition."
    );

    milton_append(
        engine->prompt,
        MILTON_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    milton_append(
        engine->prompt,
        MILTON_PROMPT_CAPACITY,
        instructions ? instructions :
        "Use epic structure, philosophical depth "
        "and carefully controlled literary language."
    );

    milton_append(
        engine->prompt,
        MILTON_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Produce original literary work.\n"
        "- Maintain narrative coherence.\n"
        "- Make philosophical questions meaningful.\n"
        "- Use classical allusions accurately.\n"
        "- Distinguish theology from scientific claims.\n"
        "- Give characters independent motivations.\n"
        "- Use poetic form deliberately.\n"
        "- Avoid empty rhetorical ornament.\n"
        "- Do not reproduce existing poems.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_MILTON_DEMO

int main(void)
{
    Milton_Engine engine = {0};

    engine.mode = MILTON_EPIC_POETRY;

    engine.personality = milton_default_personality();

    milton_generate(
        &engine,

        "Construct the opening of an original "
        "cosmological epic concerning a civilisation "
        "confronted by a profound crisis of moral "
        "and political authority.",

        "Begin with an elevated invocation and "
        "establish the scale of the world. Introduce "
        "a conflict concerning authority, freedom, "
        "ambition and responsibility. Create characters "
        "with competing philosophical positions. "
        "Use original blank verse with controlled "
        "metrical variation, classical allusion, "
        "extended imagery and serious philosophical "
        "argument. The cosmology must be internally "
        "consistent and the narrative must develop "
        "towards meaningful consequences."
    );

    printf(
        "GENII JOHN MILTON v%s\n\n",
        MILTON_VERSION
    );

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


