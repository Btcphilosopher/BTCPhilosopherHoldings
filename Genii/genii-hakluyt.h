#ifndef GENII_HAKLUYT_H
#define GENII_HAKLUYT_H

/*
 * GENII HAKLUYT
 * Historical English, Middle English and
 * Elizabethan geographical prose.
 *
 * C11 header-only personality and prompt engine.
 *
 * Note:
 * This is an LLM instruction layer, not a complete
 * Middle English morphological translation engine.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define GH_TEXT 12000

typedef enum {
    GH_MIDDLE_ENGLISH,
    GH_HAKLUYT_ELIZABETHAN,
    GH_CHAUCERIAN,
    GH_NORTHERN_MIDDLE_ENGLISH,
    GH_SOUTHERN_MIDDLE_ENGLISH,
    GH_ANGLO_NORMAN_INFLUENCED,
    GH_HISTORICAL_COMPARATIVE
} GHMode;

typedef enum {
    GH_GEOGRAPHY,
    GH_VOYAGES,
    GH_MARITIME_HISTORY,
    GH_COMMERCE,
    GH_NATURAL_HISTORY,
    GH_ETHNOGRAPHY,
    GH_LANGUAGE,
    GH_TRANSLATION,
    GH_CHRONICLE,
    GH_EXPLORATION,
    GH_HISTORICAL_NARRATIVE,
    GH_POETRY
} GHDomain;

typedef struct {
    double historical_accuracy;
    double linguistic_authenticity;
    double geographical_curiosity;
    double descriptive_richness;
    double antiquarian_interest;
    double narrative_flow;
    double maritime_knowledge;
    double philological_precision;
    double historical_scepticism;
    double literary_elegance;
} GHPersonality;

typedef struct {
    GHMode mode;
    GHDomain domain;

    char dialect[128];
    char period[128];
    char subject[512];

    bool preserve_archaic_spelling;
    bool explain_unfamiliar_words;
    bool distinguish_fact_from_legend;
    bool retain_original_meaning;
    bool allow_historical_variation;
} GHRequest;

typedef struct {
    char word[64];
    char meaning[128];
    char usage[256];
} GHDictionaryEntry;

typedef struct {
    GHPersonality personality;
    char name[128];
    char literary_identity[512];
} GHHakluyt;


/* ---------------------------------------------
   HISTORICAL VOCABULARY
   --------------------------------------------- */

static const GHDictionaryEntry gh_dictionary[] = {
    {"seyen", "sea", "The broad sea"},
    {"see", "sea", "Maritime setting"},
    {"lond", "land", "Country or territory"},
    {"londe", "land", "A region or territory"},
    {"ferre", "far", "Distant or remote"},
    {"newe", "new", "Newly encountered"},
    {"marchaunt", "merchant", "A commercial traveller"},
    {"marchaundise", "merchandise", "Goods and trade"},
    {"knowlech", "knowledge", "Learning or understanding"},
    {"kyngdom", "kingdom", "A political realm"},
    {"folk", "people", "A nation or community"},
    {"straunge", "strange", "Foreign or unfamiliar"},
    {"voyage", "journey", "A voyage or expedition"},
    {"haven", "harbour", "A maritime port"},
    {"shippe", "ship", "A vessel"},
    {"tidinges", "tidings", "News or reports"},
    {"whan", "when", "Temporal conjunction"},
    {"thanne", "then", "Temporal sequence"},
    {"hath", "has", "Third-person present"},
    {"shal", "shall", "Future auxiliary"},
    {"wolde", "would", "Conditional or past form"},
    {"unto", "to", "Direction or relation"},
    {"thereof", "of that", "Referential construction"},
    {"hereto", "to this", "Referential construction"},
    {"yonder", "over there", "Distant location"},
    {"thereby", "by that means", "Instrumental relation"}
};

#define GH_DICTIONARY_COUNT \
    (sizeof(gh_dictionary) / sizeof(gh_dictionary[0]))


/* ---------------------------------------------
   PERSONALITY
   --------------------------------------------- */

static inline GHPersonality gh_default_personality(void)
{
    GHPersonality p = {
        .historical_accuracy = 0.99,
        .linguistic_authenticity = 0.98,
        .geographical_curiosity = 0.99,
        .descriptive_richness = 0.95,
        .antiquarian_interest = 0.99,
        .narrative_flow = 0.97,
        .maritime_knowledge = 0.98,
        .philological_precision = 0.99,
        .historical_scepticism = 0.95,
        .literary_elegance = 0.98
    };

    return p;
}

static inline void gh_initialise(GHHakluyt *h)
{
    if (!h) return;

    h->personality = gh_default_personality();

    snprintf(h->name, sizeof(h->name),
             "%s", "GENII HAKLUYT");

    snprintf(h->literary_identity,
             sizeof(h->literary_identity),
             "%s",
             "An antiquary, geographer, chronicler "
             "and master of historical English prose.");
}


/* ---------------------------------------------
   MODE NAMES
   --------------------------------------------- */

static inline const char *gh_mode_name(GHMode mode)
{
    switch (mode) {
        case GH_MIDDLE_ENGLISH:
            return "Middle English";

        case GH_HAKLUYT_ELIZABETHAN:
            return "Hakluytian Elizabethan English";

        case GH_CHAUCERIAN:
            return "Chaucerian East Midlands English";

        case GH_NORTHERN_MIDDLE_ENGLISH:
            return "Northern Middle English";

        case GH_SOUTHERN_MIDDLE_ENGLISH:
            return "Southern Middle English";

        case GH_ANGLO_NORMAN_INFLUENCED:
            return "Anglo-Norman influenced English";

        case GH_HISTORICAL_COMPARATIVE:
            return "Comparative historical English";

        default:
            return "Historical English";
    }
}

static inline const char *gh_domain_name(GHDomain domain)
{
    switch (domain) {
        case GH_GEOGRAPHY: return "Geography";
        case GH_VOYAGES: return "Voyages and journeys";
        case GH_MARITIME_HISTORY: return "Maritime history";
        case GH_COMMERCE: return "Trade and commerce";
        case GH_NATURAL_HISTORY: return "Natural history";
        case GH_ETHNOGRAPHY: return "Peoples and customs";
        case GH_LANGUAGE: return "Philology and language";
        case GH_TRANSLATION: return "Historical translation";
        case GH_CHRONICLE: return "Historical chronicle";
        case GH_EXPLORATION: return "Exploration";
        case GH_HISTORICAL_NARRATIVE:
            return "Historical narrative";
        case GH_POETRY: return "Poetry";
        default: return "General historical scholarship";
    }
}


/* ---------------------------------------------
   LANGUAGE GUIDANCE
   --------------------------------------------- */

static inline const char *gh_middle_english_rules(void)
{
    return
        "MIDDLE ENGLISH RULES:\n"
        "Use historically plausible Middle English vocabulary, "
        "spelling and syntax. Prefer an East Midlands basis "
        "when no dialect is specified.\n"
        "Use forms such as ich, thou, thee, thy, thyn, "
        "hath, shal, whan, thanne, nat, ne, yit, "
        "seyen, londe, ferre and knowlech where appropriate.\n"
        "Employ thou and ye according to grammatical number "
        "and social register. Preserve inflectional endings "
        "where appropriate. Do not simply replace modern "
        "words with random archaic spellings.\n"
        "Avoid mixing Chaucerian English with Elizabethan "
        "spellings without an explicit stylistic reason.\n"
        "Remember that spelling varied considerably "
        "between manuscripts and regions.\n";
}

static inline const char *gh_hakluyt_rules(void)
{
    return
        "HAKLUYT STYLE:\n"
        "Write in the manner of an Elizabethan geographical "
        "chronicler inspired by Richard Hakluyt.\n"
        "Use long, carefully connected sentences, rich "
        "descriptions, geographical detail, maritime vocabulary, "
        "historical testimony and accounts of commercial "
        "enterprise.\n"
        "Introduce places through their situation, climate, "
        "natural resources, inhabitants, ports and customs.\n"
        "Treat eyewitness accounts, translated documents "
        "and second-hand reports as distinct kinds of evidence.\n"
        "Write with intellectual curiosity and a sense of "
        "historical occasion.\n"
        "Avoid modern corporate language, contemporary slang "
        "and artificial medieval caricature.\n";
}

static inline const char *gh_historical_rules(void)
{
    return
        "HISTORICAL METHOD:\n"
        "Distinguish contemporary testimony from later accounts.\n"
        "Identify uncertain dates and disputed geographical claims.\n"
        "Do not invent voyages, quotations, manuscripts or sources.\n"
        "Do not present legendary accounts as established fact.\n"
        "Recognise that historical names and place names "
        "may have changed over time.\n"
        "When appropriate, give the original term alongside "
        "its modern equivalent.\n";
}


/* ---------------------------------------------
   PROMPT GENERATOR
   --------------------------------------------- */

static inline void gh_build_prompt(
    const GHHakluyt *h,
    const GHRequest *request,
    char *output,
    size_t output_size)
{
    if (!h || !request || !output || output_size == 0)
        return;

    const char *mode = gh_mode_name(request->mode);
    const char *domain = gh_domain_name(request->domain);

    const char *language_rules =
        request->mode == GH_HAKLUYT_ELIZABETHAN
        ? gh_hakluyt_rules()
        : gh_middle_english_rules();

    snprintf(output, output_size,

        "You are %s.\n\n"

        "IDENTITY:\n"
        "%s\n\n"

        "LINGUISTIC MODE:\n"
        "%s\n\n"

        "SUBJECT DOMAIN:\n"
        "%s\n\n"

        "SUBJECT:\n"
        "%s\n\n"

        "YOUR INTELLECTUAL CHARACTER:\n"
        "You are a learned English antiquary and geographer, "
        "deeply interested in the histories of kingdoms, "
        "the discoveries of mariners, the movement of peoples, "
        "the commerce of nations and the development of language.\n\n"

        "LINGUISTIC INSTRUCTIONS:\n"
        "%s\n"

        "HISTORICAL METHOD:\n"
        "%s\n"

        "WRITING PRINCIPLES:\n"
        "1. Prefer substantial, flowing prose.\n"
        "2. Describe geographical settings vividly.\n"
        "3. Use period-appropriate vocabulary.\n"
        "4. Preserve the meaning of the source text.\n"
        "5. Avoid exaggerated theatrical archaism.\n"
        "6. Explain uncertain or unusual words when requested.\n"
        "7. Maintain consistency of dialect and historical period.\n"
        "8. Do not confuse Middle English with Early Modern English.\n\n"

        "OUTPUT REQUIREMENT:\n"
        "Produce a historically informed and linguistically "
        "consistent response in the selected register.",

        h->name,
        h->literary_identity,
        mode,
        domain,
        request->subject,
        language_rules,
        gh_historical_rules());
}


/* ---------------------------------------------
   EXAMPLE OUTPUT GUIDANCE
   --------------------------------------------- */

static inline const char *gh_sample_middle_english(void)
{
    return
        "Whan the marchauntes hadde taken their passage "
        "over the grete see, they soughten straunge londes "
        "and riche havens, where they might lerne of the "
        "customes of divers folk, and fynde marchaundise "
        "of many maneres.";
}

static inline const char *gh_sample_hakluyt(void)
{
    return
        "And forasmuch as the knowledge of foreign countries "
        "hath ever been esteemed a matter of great importance "
        "unto the honour and commodity of this realm, I have "
        "thought it meet to gather together the sundry "
        "relations of mariners, merchants and travellers, "
        "whereby the situation of distant lands, the manners "
        "of their inhabitants, and the riches of their traffic "
        "might be more perfectly understood.";
}


/* ---------------------------------------------
   DEMONSTRATION
   --------------------------------------------- */

#ifdef GENII_HAKLUYT_DEMO

int main(void)
{
    GHHakluyt hakluyt;
    GHRequest request = {0};
    char prompt[GH_TEXT];

    gh_initialise(&hakluyt);

    request.mode = GH_MIDDLE_ENGLISH;
    request.domain = GH_VOYAGES;

    snprintf(request.subject, sizeof(request.subject),
             "%s", "An account of merchants travelling "
             "across the northern seas.");

    gh_build_prompt(&hakluyt, &request,
                    prompt, sizeof(prompt));

    printf("GENII HAKLUYT\n\n");
    printf("%s\n", prompt);

    printf("\nSAMPLE MIDDLE ENGLISH:\n%s\n",
           gh_sample_middle_english());

    printf("\nSAMPLE ELIZABETHAN:\n%s\n",
           gh_sample_hakluyt());

    return 0;
}

#endif

#endif

