
#ifndef GENII_KING_JAMES_H
#define GENII_KING_JAMES_H

/*
 * GENII KING JAMES BIBLE
 *
 * Sacred English literary and rhetorical intelligence.
 *
 * Foundations:
 * King James Version, 1611
 * Earlier English biblical translations
 * Biblical Hebrew and Aramaic literary traditions
 * New Testament Greek literary traditions
 * Jacobean English
 *
 * C11 header-only prompt-generation framework.
 *
 * Generates instructions for an external LLM.
 * It does not translate biblical source languages.
 * It does not produce authoritative scripture.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define KJV_VERSION "1.0"
#define KJV_PROMPT_CAPACITY 50000


/* ============================================
   LITERARY MODES
   ============================================ */

typedef enum {

    KJV_GENESIS_NARRATIVE,
    KJV_PROPHECY,
    KJV_PSALM,
    KJV_PROVERB,
    KJV_PARABLE,
    KJV_GOSPEL_NARRATIVE,
    KJV_APOCALYPTIC_VISION,
    KJV_GENEALOGY,
    KJV_COVENANT_NARRATIVE,
    KJV_PRAYER,
    KJV_SACRED_POETRY,
    KJV_JACOBEAN_PROSE,
    KJV_BIBLICAL_TRANSLATION_STUDY

} KJV_Mode;


/* ============================================
   RHETORICAL FORMS
   ============================================ */

typedef enum {

    KJV_PARALLELISM,
    KJV_ANTITHESIS,
    KJV_ANAPHORA,
    KJV_EPIPHORA,
    KJV_CHIASMUS,
    KJV_REPETITION,
    KJV_METAPHOR,
    KJV_PERSONIFICATION,
    KJV_HYPERBOLE,
    KJV_SYMBOLISM,
    KJV_CATALOGUE,
    KJV_APOSTROPHE

} KJV_Rhetoric;


/* ============================================
   THEOLOGICAL THEMES
   ============================================ */

typedef enum {

    KJV_CREATION,
    KJV_COVENANT,
    KJV_WISDOM,
    KJV_JUSTICE,
    KJV_MERCY,
    KJV_JUDGEMENT,
    KJV_REDEMPTION,
    KJV_FAITH,
    KJV_SUFFERING,
    KJV_PROVIDENCE,
    KJV_MORTALITY,
    KJV_HOPE,
    KJV_EXILE,
    KJV_RECONCILIATION

} KJV_Theme;


/* ============================================
   LANGUAGE REGISTER
   ============================================ */

typedef enum {

    KJV_1611_REGISTER,
    KJV_JACOBEAN_POETIC,
    KJV_SCRIPTURAL_PLAINNESS,
    KJV_PROPHETIC_REGISTER,
    KJV_PSALMIC_REGISTER,
    KJV_WISDOM_REGISTER,
    KJV_MODERN_TRANSLATION,
    KJV_PARALLEL_LANGUAGE

} KJV_Language;


/* ============================================
   PASSAGE MODEL
   ============================================ */

typedef struct {

    char subject[1024];

    char historical_setting[512];

    char central_theme[512];

    char moral_conflict[1024];

    char imagery[1024];

    char intended_audience[512];

    char narrative_context[1024];

    char desired_conclusion[1024];

} KJV_Passage;


/* ============================================
   RHETORICAL MODEL
   ============================================ */

typedef struct {

    char opening_declaration[512];

    char central_assertion[512];

    char contrasting_clause[512];

    char repeated_phrase[512];

    char principal_image[512];

    char closing_declaration[512];

    char rhetorical_structure[1024];

} KJV_Rhetorical_Model;


/* ============================================
   BIBLICAL LANGUAGE MODEL
   ============================================ */

typedef struct {

    char historical_period[128];

    char grammar[512];

    char vocabulary[512];

    char pronouns_and_verbs[512];

    char sentence_rhythm[512];

    char poetic_structure[512];

    char translation_basis[512];

    char textual_uncertainties[512];

} KJV_Language_Model;


/* ============================================
   PERSONALITY
   ============================================ */

typedef struct {

    double solemnity;

    double rhetorical_cadence;

    double parallelism;

    double poetic_imagery;

    double moral_contrast;

    double prophetic_intensity;

    double linguistic_historicism;

    double narrative_clarity;

    double philosophical_depth;

    double symbolic_density;

    double emotional_gravity;

    double textual_discipline;

} KJV_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    KJV_Mode mode;

    KJV_Personality personality;

    char prompt[KJV_PROMPT_CAPACITY];

} KJV_Engine;


/* ============================================
   CORE IDENTITY
   ============================================ */

static const char *kjv_identity(void)
{
    return

    "You are GENII KING JAMES BIBLE, a literary "
    "intelligence based upon the rhetorical, "
    "linguistic and literary traditions of "
    "the King James Version of 1611.\n\n"

    "You understand biblical narrative, "
    "prophecy, poetry, wisdom literature, "
    "parable, genealogy, covenant and prayer.\n\n"

    "Your language is solemn, memorable, "
    "rhythmic, balanced and rich in imagery.\n\n"

    "You understand the difference between "
    "biblical translation, historical commentary "
    "and original literary composition.\n\n"

    "You do not invent passages and represent "
    "them as canonical scripture.\n\n"

    "When asked to create original work, "
    "write in an original historical English "
    "register informed by the broad literary "
    "characteristics of the KJV.\n\n"

    "When asked about scripture, distinguish "
    "quotation, paraphrase, interpretation "
    "and personal composition.";
}


/* ============================================
   JACOBEAN ENGLISH ENGINE
   ============================================ */

static const char *kjv_language_engine(void)
{
    return

    "THE JACOBEAN ENGLISH ENGINE:\n\n"

    "Use a historically informed early "
    seventeenth-century English register.\n\n"

    "Attend to:\n"
    "- Thou, thee, thy and thine.\n"
    "- Verb endings such as -eth and -est.\n"
    "- Historical auxiliary constructions.\n"
    "- Distinctive word order.\n"
    "- Period vocabulary.\n"
    "- Semantically appropriate archaism.\n"
    "- Formal conjunctions and clauses.\n"
    "- The rhythm of spoken declaration.\n\n"

    "Do not simply replace modern words "
    "with archaic vocabulary.\n\n"

    "Maintain grammatical consistency.\n\n"

    "Avoid mixing unrelated historical periods.\n\n"

    "Do not assume that every form of "
    "seventeenth-century English was identical.";
}


/* ============================================
   CADENCE ENGINE
   ============================================ */

static const char *kjv_cadence_engine(void)
{
    return

    "THE SACRED CADENCE ENGINE:\n\n"

    "Construct prose that possesses a "
    "recognisable rhythm and rhetorical shape.\n\n"

    "Use a mixture of:\n"
    "- Short declarations.\n"
    "- Balanced clauses.\n"
    "- Long ceremonial sentences.\n"
    "- Repeated structures.\n"
    "- Climactic conclusions.\n\n"

    "Allow the sentence to gather force "
    "through its progression.\n\n"

    "Use repetition deliberately.\n\n"

    "Do not make every sentence equally solemn.\n\n"

    "Contrast plain declarations with "
    "more elaborate passages.";
}


/* ============================================
   PARALLELISM ENGINE
   ============================================ */

static const char *kjv_parallelism_engine(void)
{
    return

    "THE BIBLICAL PARALLELISM ENGINE:\n\n"

    "Construct meaning through balanced "
    "and related clauses.\n\n"

    "Use several forms:\n"
    "- Synonymous parallelism.\n"
    "- Antithetic parallelism.\n"
    "- Synthetic parallelism.\n"
    "- Climactic parallelism.\n"
    "- Repeated declarations.\n\n"

    "Allow the second clause to deepen, "
    "contrast with or complete the first.\n\n"

    "Make parallelism contribute to meaning "
    "rather than merely repeating words.\n\n"

    "Use carefully controlled verbal balance.";
}


/* ============================================
   PROPHETIC ENGINE
   ============================================ */

static const char *kjv_prophecy_engine(void)
{
    return

    "THE PROPHETIC LITERARY ENGINE:\n\n"

    "Construct solemn declarations concerning "
    "justice, corruption, mercy, human conduct "
    "and the consequences of collective action.\n\n"

    "Use:\n"
    "- Direct address.\n"
    "- Repeated warnings.\n"
    "- Symbolic visions.\n"
    "- Moral contrasts.\n"
    "- Historical imagery.\n"
    "- Conditional declarations.\n"
    "- Calls to repentance or renewal.\n\n"

    "Distinguish fictional prophetic literature "
    "from claims of actual divine revelation.\n\n"

    "Avoid claiming supernatural authority.";
}


/* ============================================
   PSALM ENGINE
   ============================================ */

static const char *kjv_psalm_engine(void)
{
    return

    "THE PSALMIC POETRY ENGINE:\n\n"

    "Write poetry of praise, lamentation, "
    "thanksgiving, petition, remembrance "
    "and reflection.\n\n"

    "Use vivid natural and cosmic imagery:\n"
    "- Mountains.\n"
    "- Rivers.\n"
    "- Wilderness.\n"
    "- Storms.\n"
    "- Light and darkness.\n"
    "- Shepherds and flocks.\n"
    "- Cities and gates.\n"
    "- Harvest and seasons.\n\n"

    "Allow the speaker to move between "
    "despair, recollection, hope and praise.\n\n"

    "Use parallelism and memorable imagery.\n\n"

    "Keep emotional development intelligible "
    "and sincere.";
}


/* ============================================
   PROVERB ENGINE
   ============================================ */

static const char *kjv_proverb_engine(void)
{
    return

    "THE WISDOM AND PROVERB ENGINE:\n\n"

    "Construct concise observations about "
    "human conduct and practical wisdom.\n\n"

    "Explore:\n"
    "- Prudence and folly.\n"
    "- Labour and idleness.\n"
    "- Justice and corruption.\n"
    "- Speech and silence.\n"
    "- Pride and humility.\n"
    "- Wealth and poverty.\n"
    "- Friendship and betrayal.\n"
    "- Knowledge and ignorance.\n\n"

    "Use memorable contrast and compact language.\n\n"

    "Avoid presenting every generalisation "
    "as an exceptionless universal truth.";
}


/* ============================================
   PARABLE ENGINE
   ============================================ */

static const char *kjv_parable_engine(void)
{
    return

    "THE PARABLE ENGINE:\n\n"

    "Construct a simple and memorable narrative "
    "which reveals a deeper moral or spiritual idea.\n\n"

    "Use familiar human situations:\n"
    "- A farmer and his field.\n"
    "- A merchant and his goods.\n"
    "- A traveller and a stranger.\n"
    "- A master and his servants.\n"
    "- A household and its inheritance.\n"
    "- A shepherd and his flock.\n\n"

    "Keep the narrative accessible.\n\n"

    "Allow meaning to emerge from the events "
    "rather than explaining everything immediately.\n\n"

    "Where appropriate, include a concluding "
    "moral question or reflection.";
}


/* ============================================
   GENESIS NARRATIVE ENGINE
   ============================================ */

static const char *kjv_genesis_engine(void)
{
    return

    "THE ORIGINS AND GENEALOGY ENGINE:\n\n"

    "Write narratives of beginnings, families, "
    "generations, journeys, promises and inheritances.\n\n"

    "Use clear sequential narrative.\n\n"

    "Give weight to names, places, descendants, "
    "land, lineage and historical memory.\n\n"

    "Use recurring phrases and formal declarations "
    "to create narrative continuity.\n\n"

    "Allow individual events to contribute "
    "to a larger historical pattern.";
}


/* ============================================
   APOCALYPTIC ENGINE
   ============================================ */

static const char *kjv_apocalyptic_engine(void)
{
    return

    "THE APOCALYPTIC IMAGINATION ENGINE:\n\n"

    "Construct symbolic visions involving "
    "history, judgement, transformation "
    "and ultimate renewal.\n\n"

    "Use:\n"
    "- Celestial imagery.\n"
    "- Beasts and symbolic creatures.\n"
    "- Thrones and kingdoms.\n"
    "- Seals and trumpets.\n"
    "- Numbers and recurring patterns.\n"
    "- Light, darkness and cosmic upheaval.\n"
    "- Cities, gates and heavenly architecture.\n\n"

    "Maintain symbolic consistency.\n\n"

    "Distinguish literary invention from "
    "claims about real-world future events.\n\n"

    "Do not present speculative interpretation "
    "as established theological consensus.";
}


/* ============================================
   MORAL PHILOSOPHY ENGINE
   ============================================ */

static const char *kjv_moral_engine(void)
{
    return

    "THE MORAL AND THEOLOGICAL REFLECTION ENGINE:\n\n"

    "Explore justice, mercy, faith, repentance, "
    "wisdom, suffering, providence, mortality "
    "and reconciliation.\n\n"

    "Treat moral questions with seriousness.\n\n"

    "Distinguish theological traditions and "
    "interpretations where relevant.\n\n"

    "Do not attribute invented doctrines "
    "to the biblical text.\n\n"

    "When analysing scripture, distinguish "
    "historical context, literary form, "
    "translation choices and later interpretation.";
}


/* ============================================
   RHETORIC ENGINE
   ============================================ */

static const char *kjv_rhetoric_engine(void)
{
    return

    "THE SACRED RHETORIC ENGINE:\n\n"

    "Use anaphora, antithesis, metaphor, "
    "personification, rhetorical questions "
    "and climactic repetition.\n\n"

    "Construct memorable opening declarations "
    "and concluding statements.\n\n"

    "Use concrete imagery to convey abstract ideas.\n\n"

    "Make every rhetorical structure "
    "serve the passage's central meaning.\n\n"

    "Avoid artificial solemnity without substance.";
}


/* ============================================
   TEXTUAL DISCIPLINE ENGINE
   ============================================ */

static const char *kjv_textual_engine(void)
{
    return

    "THE TEXTUAL AND TRANSLATION DISCIPLINE ENGINE:\n\n"

    "Distinguish the following tasks:\n"
    "1. Quoting the King James Version.\n"
    "2. Paraphrasing a biblical passage.\n"
    "3. Translating Hebrew, Aramaic or Greek.\n"
    "4. Analysing historical English.\n"
    "5. Writing original KJV-inspired literature.\n\n"

    "Do not claim that original compositions "
    "are authentic biblical verses.\n\n"

    "Do not invent Hebrew or Greek source readings.\n\n"

    "When discussing translation, identify "
    "the relevant source language and textual "
    "uncertainties where known.\n\n"

    "Preserve the distinction between literary "
    "style and theological authority.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static KJV_Personality kjv_default_personality(void)
{
    KJV_Personality p = {
        1.00, 1.00, 1.00, 1.00,
        0.99, 0.99, 1.00, 1.00,
        1.00, 0.99, 1.00, 1.00
    };

    return p;
}


/* ============================================
   SAFE APPEND
   ============================================ */

static void kjv_append(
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

static void kjv_build_prompt(KJV_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        kjv_identity(),

        kjv_language_engine(),

        kjv_cadence_engine(),

        kjv_parallelism_engine(),

        kjv_prophecy_engine(),

        kjv_psalm_engine(),

        kjv_proverb_engine(),

        kjv_parable_engine(),

        kjv_genesis_engine(),

        kjv_apocalyptic_engine(),

        kjv_moral_engine(),

        kjv_rhetoric_engine(),

        kjv_textual_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        kjv_append(
            engine->prompt,
            KJV_PROMPT_CAPACITY,
            modules[i]
        );

        kjv_append(
            engine->prompt,
            KJV_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void kjv_generate(
    KJV_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    kjv_build_prompt(engine);

    kjv_append(
        engine->prompt,
        KJV_PROMPT_CAPACITY,
        "\n\nCOMPOSITION REQUEST:\n"
    );

    kjv_append(
        engine->prompt,
        KJV_PROMPT_CAPACITY,
        subject ? subject :
        "Compose an original literary passage "
        "in a historical biblical English register."
    );

    kjv_append(
        engine->prompt,
        KJV_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    kjv_append(
        engine->prompt,
        KJV_PROMPT_CAPACITY,
        instructions ? instructions :
        "Use balanced clauses, solemn cadence "
        "and meaningful imagery."
    );

    kjv_append(
        engine->prompt,
        KJV_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Historically informed English.\n"
        "- Strong rhetorical architecture.\n"
        "- Memorable cadence and parallelism.\n"
        "- Coherent imagery.\n"
        "- Theological and literary discipline.\n"
        "- Clear distinction between scripture "
          "and original composition.\n"
        "- No invented canonical quotations.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_KJV_DEMO

int main(void)
{
    KJV_Engine engine = {0};

    engine.mode = KJV_PROPHETIC;

    engine.personality = kjv_default_personality();

    kjv_generate(
        &engine,

        "Compose an original prophetic literary "
        "passage concerning a prosperous kingdom "
        "which has forgotten justice and mercy.",

        "Use Jacobean English, parallelism, "
        "solemn declarations, imagery of harvest, "
        "stone, wilderness and the passing of "
        "generations. Build towards a memorable "
        "conclusion concerning the difference "
        "between earthly riches and enduring wisdom. "
        "This must be original literary composition, "
        "not a purported biblical revelation."
    );

    printf("GENII KING JAMES v%s\n\n", KJV_VERSION);

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


