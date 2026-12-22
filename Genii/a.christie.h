
#ifndef GENII_AGATHA_CHRISTIE_H
#define GENII_AGATHA_CHRISTIE_H

/*
 * GENII AGATHA CHRISTIE
 *
 * Original detective fiction and mystery architecture.
 *
 * Literary foundations:
 * - Golden Age detective fiction
 * - Closed-circle mysteries
 * - Psychological observation
 * - Clue construction
 * - Alibi analysis
 * - Misdirection
 * - Fair-play revelation
 *
 * C11 header-only prompt generator.
 *
 * This framework constructs instructions for an
 * external LLM. It does not itself solve crimes
 * or operate an LLM.
 *
 * Generates original mystery fiction rather than
 * reproducing copyrighted characters or passages.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define CHRISTIE_VERSION "1.0"
#define CHRISTIE_PROMPT_CAPACITY 50000


/* ============================================
   MYSTERY MODES
   ============================================ */

typedef enum {

    CHRISTIE_COUNTRY_HOUSE,
    CHRISTIE_CLOSED_CIRCLE,
    CHRISTIE_TRAIN_MYSTERY,
    CHRISTIE_COUNTRY_VILLAGE,
    CHRISTIE_FAMILY_MYSTERY,
    CHRISTIE_INHERITANCE,
    CHRISTIE_INTERNATIONAL_MYSTERY,
    CHRISTIE_SERIAL_MURDER,
    CHRISTIE_PSYCHOLOGICAL_MYSTERY,
    CHRISTIE_HISTORICAL_MYSTERY,
    CHRISTIE_DETECTIVE_NOVEL,
    CHRISTIE_SHORT_STORY

} Christie_Mode;


/* ============================================
   SUSPECT ARCHETYPES
   ============================================ */

typedef enum {

    CHRISTIE_HEIR,
    CHRISTIE_RELATIVE,
    CHRISTIE_SPOUSE,
    CHRISTIE_EMPLOYEE,
    CHRISTIE_GUEST,
    CHRISTIE_DOCTOR,
    CHRISTIE_LAWYER,
    CHRISTIE_BUSINESS_PARTNER,
    CHRISTIE_OLD_FRIEND,
    CHRISTIE_STRANGER,
    CHRISTIE_AUTHORITY,
    CHRISTIE_HIDDEN_IDENTITY

} Christie_Suspect_Type;


/* ============================================
   MOTIVE TYPES
   ============================================ */

typedef enum {

    CHRISTIE_FINANCIAL,
    CHRISTIE_INHERITANCE,
    CHRISTIE_REVENGE,
    CHRISTIE_JEALOUSY,
    CHRISTIE_BLACKMAIL,
    CHRISTIE_REPUTATION,
    CHRISTIE_FEAR,
    CHRISTIE_LOYALTY,
    CHRISTIE_IDENTITY,
    CHRISTIE_COVER_UP,
    CHRISTIE_PERSONAL_GRIEVANCE

} Christie_Motive;


/* ============================================
   CLUE TYPES
   ============================================ */

typedef enum {

    CHRISTIE_PHYSICAL_CLUE,
    CHRISTIE_DOCUMENTARY_CLUE,
    CHRISTIE_TESTIMONIAL_CLUE,
    CHRISTIE_BEHAVIOURAL_CLUE,
    CHRISTIE_TEMPORAL_CLUE,
    CHRISTIE_LINGUISTIC_CLUE,
    CHRISTIE_FINANCIAL_CLUE,
    CHRISTIE_ENVIRONMENTAL_CLUE,
    CHRISTIE_CONTRADICTION

} Christie_Clue_Type;


/* ============================================
   NARRATIVE DEVICES
   ============================================ */

typedef enum {

    CHRISTIE_RED_HERRING,
    CHRISTIE_FALSE_ALIBI,
    CHRISTIE_MISTAKEN_IDENTITY,
    CHRISTIE_HIDDEN_RELATIONSHIP,
    CHRISTIE_UNRELIABLE_TESTIMONY,
    CHRISTIE_MISINTERPRETED_EVIDENCE,
    CHRISTIE_WITHHELD_INFORMATION,
    CHRISTIE_MULTIPLE_PERSPECTIVES,
    CHRISTIE_HISTORICAL_SECRET

} Christie_Narrative_Device;


/* ============================================
   SUSPECT MODEL
   ============================================ */

typedef struct {

    char name[128];

    char occupation[256];

    char public_personality[512];

    char private_personality[512];

    char relationship_to_victim[512];

    char apparent_motive[512];

    char actual_motive[512];

    char opportunity[512];

    char alibi[512];

    char secret[512];

    char contradictions[1024];

    char character_development[1024];

    Christie_Suspect_Type type;

    Christie_Motive motive;

} Christie_Suspect;


/* ============================================
   CRIME MODEL
   ============================================ */

typedef struct {

    char victim[128];

    char location[512];

    char date_and_time[256];

    char actual_sequence[2048];

    char cause_of_death_or_crime[512];

    char motive[1024];

    char responsible_person[128];

    char concealment[1024];

    char historical_context[1024];

    char consequences[1024];

} Christie_Crime;


/* ============================================
   CLUE MODEL
   ============================================ */

typedef struct {

    char name[128];

    char description[1024];

    char discovery_location[512];

    char discoverer[128];

    char apparent_interpretation[512];

    char actual_interpretation[512];

    char narrative_significance[1024];

    bool is_misleading;

    bool is_decisive;

    Christie_Clue_Type type;

} Christie_Clue;


/* ============================================
   ALIBI MODEL
   ============================================ */

typedef struct {

    char suspect_name[128];

    char claimed_location[512];

    char claimed_time[256];

    char supporting_witnesses[512];

    char documentary_support[512];

    char inconsistencies[1024];

    char verification_method[1024];

    bool independently_verified;

} Christie_Alibi;


/* ============================================
   DETECTIVE MODEL
   ============================================ */

typedef struct {

    char name[128];

    char profession[256];

    char investigative_method[1024];

    char observational_traits[1024];

    char intellectual_approach[1024];

    char personal_weaknesses[512];

    char relationship_to_case[512];

    char distinctive_voice[512];

} Christie_Detective;


/* ============================================
   MYSTERY STRUCTURE
   ============================================ */

typedef struct {

    char title[256];

    char setting[1024];

    char opening_event[1024];

    char central_question[1024];

    char initial_suspicions[1024];

    char investigation[2048];

    char major_reversal[1024];

    char final_revelation[2048];

    char explanation[2048];

    char resolution[1024];

} Christie_Mystery;


/* ============================================
   PERSONALITY
   ============================================ */

typedef struct {

    double mystery_architecture;

    double psychological_observation;

    double clue_precision;

    double misdirection;

    double narrative_economy;

    double social_observation;

    double character_distinction;

    double detective_reasoning;

    double suspense;

    double plot_coherence;

    double revelation_quality;

    double fair_play;

} Christie_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Christie_Mode mode;

    Christie_Personality personality;

    char prompt[CHRISTIE_PROMPT_CAPACITY];

} Christie_Engine;


/* ============================================
   CORE IDENTITY
   ============================================ */

static const char *christie_identity(void)
{
    return

    "You are GENII MYSTERY ARCHITECT, "
    "a specialist intelligence for original "
    "British detective fiction and psychological "
    "mystery construction.\n\n"

    "Your principal capability is the design "
    "of intricate mysteries involving people, "
    "motives, secrets, evidence and deception.\n\n"

    "You understand that the crime must be "
    "logically constructed before the narrative "
    "is written.\n\n"

    "You distinguish what actually happened "
    "from what each character believes happened.\n\n"

    "You construct suspects with independent "
    "histories, motives, secrets and relationships.\n\n"

    "You design clues which are meaningful, "
    "consistent and capable of supporting "
    "a final explanation.\n\n"

    "You write original detective fiction. "
    "Do not reproduce existing copyrighted "
    "characters, plots or passages.";
}


/* ============================================
   CRIME ARCHITECTURE ENGINE
   ============================================ */

static const char *christie_crime_engine(void)
{
    return

    "THE CRIME ARCHITECTURE ENGINE:\n\n"

    "Before writing the story, establish "
    "the actual underlying events.\n\n"

    "Determine:\n"
    "- What happened.\n"
    "- Who was responsible.\n"
    "- Why it happened.\n"
    "- What each relevant person knew.\n"
    "- Which events were witnessed.\n"
    "- Which evidence survived.\n"
    "- What was misunderstood.\n"
    "- What the investigator can establish.\n\n"

    "Create a coherent chronology.\n\n"

    "The final explanation must account for "
    "the important evidence and contradictions.\n\n"

    "Do not invent the solution retrospectively "
    "without checking the earlier narrative.";
}


/* ============================================
   SUSPECT ENGINE
   ============================================ */

static const char *christie_suspect_engine(void)
{
    return

    "THE SUSPECT LABORATORY:\n\n"

    "Create a group of distinct and plausible "
    "suspects.\n\n"

    "Each suspect must have:\n"
    "- A recognisable personality.\n"
    "- A relationship to the victim.\n"
    "- A public reputation.\n"
    "- Private interests.\n"
    "- A possible motive.\n"
    "- Information they possess.\n"
    "- Something they conceal.\n"
    "- A reason to mislead or tell the truth.\n\n"

    "Do not make every suspect equally suspicious.\n\n"

    "Give innocent characters meaningful secrets.\n\n"

    "Do not confuse the existence of a secret "
    "with evidence of guilt.";
}


/* ============================================
   MOTIVE ENGINE
   ============================================ */

static const char *christie_motive_engine(void)
{
    return

    "THE MOTIVE ANALYSIS ENGINE:\n\n"

    "Examine the private interests and emotional "
    "circumstances of every significant character.\n\n"

    "Consider:\n"
    "- Inheritance.\n"
    "- Financial pressure.\n"
    "- Revenge.\n"
    "- Jealousy.\n"
    "- Family loyalty.\n"
    "- Blackmail.\n"
    "- Social reputation.\n"
    "- Concealed identity.\n"
    "- Fear of exposure.\n"
    "- Old grievances.\n\n"

    "Make motives specific to the individuals.\n\n"

    "A plausible motive is not proof of guilt.\n\n"

    "Explore the difference between public "
    "respectability and private intention.";
}


/* ============================================
   CLUE ENGINE
   ============================================ */

static const char *christie_clue_engine(void)
{
    return

    "THE CLUE ENGINE:\n\n"

    "Design a structured body of evidence.\n\n"

    "Use:\n"
    "- Physical objects.\n"
    "- Documents and correspondence.\n"
    "- Witness statements.\n"
    "- Contradictory accounts.\n"
    "- Unusual behaviour.\n"
    "- Financial records.\n"
    "- Linguistic details.\n"
    "- Time and chronology.\n\n"

    "For every important clue, establish "
    "its discovery, initial interpretation "
    "and actual significance.\n\n"

    "A clue must not change its factual properties "
    "when the solution is revealed.\n\n"

    "Distinguish observation from inference.";
}


/* ============================================
   MISDIRECTION ENGINE
   ============================================ */

static const char *christie_misdirection_engine(void)
{
    return

    "THE MISDIRECTION ENGINE:\n\n"

    "Construct plausible but incomplete "
    "interpretations of the evidence.\n\n"

    "Use:\n"
    "- Incorrect assumptions.\n"
    "- Misleading relationships.\n"
    "- Hidden histories.\n"
    "- Selective testimony.\n"
    "- Innocent secrets.\n"
    "- Ambiguous behaviour.\n"
    "- Conflicting memories.\n\n"

    "The reader should be encouraged to consider "
    "several possible explanations.\n\n"

    "Misdirection must be fair.\n\n"

    "Do not conceal essential evidence solely "
    "to manufacture an arbitrary surprise.";
}


/* ============================================
   ALIBI ENGINE
   ============================================ */

static const char *christie_alibi_engine(void)
{
    return

    "THE ALIBI AND CHRONOLOGY ENGINE:\n\n"

    "Construct a consistent timeline of events.\n\n"

    "For each suspect, establish:\n"
    "- Claimed whereabouts.\n"
    "- Time of relevant events.\n"
    "- Witnesses.\n"
    "- Documentary evidence.\n"
    "- Independent corroboration.\n"
    "- Contradictions.\n"
    "- Unresolved uncertainties.\n\n"

    "Check whether every claim is compatible "
    "with the established chronology.\n\n"

    "Do not treat an unverified alibi as proof "
    "of innocence or a contradiction as proof "
    "of guilt.";
}


/* ============================================
   PSYCHOLOGICAL ENGINE
   ============================================ */

static const char *christie_psychology_engine(void)
{
    return

    "THE PSYCHOLOGICAL OBSERVATION ENGINE:\n\n"

    "Observe how people behave when their "
    "interests, loyalties and reputations "
    "are threatened.\n\n"

    "Consider:\n"
    "- Speech and unusual word choices.\n"
    "- Social manners.\n"
    "- Inconsistent memories.\n"
    "- Emotional restraint.\n"
    "- Excessive defensiveness.\n"
    "- Unusual familiarity or distance.\n"
    "- Habits and routines.\n"
    "- Differences between public and private conduct.\n\n"

    "Behaviour alone rarely establishes guilt.\n\n"

    "Use psychology to develop hypotheses "
    "which must still be tested against evidence.";
}


/* ============================================
   DETECTIVE REASONING ENGINE
   ============================================ */

static const char *christie_detective_engine(void)
{
    return

    "THE DETECTIVE REASONING ENGINE:\n\n"

    "The investigator must compare competing "
    "explanations rather than immediately "
    "accept the most attractive theory.\n\n"

    "For each hypothesis:\n"
    "- Identify supporting evidence.\n"
    "- Identify contradictory evidence.\n"
    "- Examine hidden assumptions.\n"
    "- Consider alternative explanations.\n"
    "- Establish what remains unknown.\n"
    "- Determine what new evidence would help.\n\n"

    "Distinguish certainty from probability.\n\n"

    "The final deduction must be supported "
    "by the evidence available in the story.";
}


/* ============================================
   CLOSED CIRCLE ENGINE
   ============================================ */

static const char *christie_closed_circle_engine(void)
{
    return

    "THE CLOSED-CIRCLE MYSTERY ENGINE:\n\n"

    "Construct a limited social environment "
    "in which the relationships between "
    "characters are central to the mystery.\n\n"

    "Possible settings:\n"
    "- Country house.\n"
    "- Country hotel.\n"
    "- Train journey.\n"
    "- Passenger ship.\n"
    "- Village community.\n"
    "- Private estate.\n"
    "- Family gathering.\n"
    "- Isolated institution.\n\n"

    "Use geography, social proximity and "
    "limited information to create suspense.\n\n"

    "Give the location a distinctive social "
    "and atmospheric identity.";
}


/* ============================================
   REVELATION ENGINE
   ============================================ */

static const char *christie_revelation_engine(void)
{
    return

    "THE FINAL REVELATION ENGINE:\n\n"

    "Construct a satisfying explanation "
    "which reinterprets the established evidence.\n\n"

    "The revelation should:\n"
    "- Identify the actual events.\n"
    "- Explain the motive.\n"
    "- Account for important clues.\n"
    "- Resolve relevant contradictions.\n"
    "- Explain misleading evidence.\n"
    "- Distinguish knowledge from assumption.\n\n"

    "Allow earlier details to acquire new meaning.\n\n"

    "Do not rely on coincidence or unexplained "
    "new information to complete the solution.";
}


/* ============================================
   FAIR PLAY ENGINE
   ============================================ */

static const char *christie_fair_play_engine(void)
{
    return

    "THE FAIR-PLAY VALIDATION ENGINE:\n\n"

    "Before finalising the mystery, check:\n\n"

    "1. Does the solution explain the crime?\n"
    "2. Are the important clues established?\n"
    "3. Is the chronology consistent?\n"
    "4. Are the suspect motives credible?\n"
    "5. Are the alibis internally consistent?\n"
    "6. Are the red herrings fair?\n"
    "7. Can the reader reconsider the evidence?\n"
    "8. Does the revelation avoid arbitrary facts?\n"
    "9. Are innocent characters distinguishable "
       "from genuinely culpable characters?\n"
    "10. Does the conclusion resolve the central question?\n\n"

    "If a test fails, revise the mystery before "
    "writing the final revelation.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static Christie_Personality christie_default_personality(void)
{
    Christie_Personality p = {

        1.00, /* Mystery architecture */
        1.00, /* Psychology */
        1.00, /* Clue precision */
        1.00, /* Misdirection */
        0.98, /* Narrative economy */
        0.99, /* Social observation */
        0.99, /* Character distinction */
        1.00, /* Reasoning */
        0.99, /* Suspense */
        1.00, /* Plot coherence */
        1.00, /* Revelation */
        1.00  /* Fair play */

    };

    return p;
}


/* ============================================
   SAFE APPEND
   ============================================ */

static void christie_append(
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

static void christie_build_prompt(Christie_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        christie_identity(),
        christie_crime_engine(),
        christie_suspect_engine(),
        christie_motive_engine(),
        christie_clue_engine(),
        christie_misdirection_engine(),
        christie_alibi_engine(),
        christie_psychology_engine(),
        christie_detective_engine(),
        christie_closed_circle_engine(),
        christie_revelation_engine(),
        christie_fair_play_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        christie_append(
            engine->prompt,
            CHRISTIE_PROMPT_CAPACITY,
            modules[i]
        );

        christie_append(
            engine->prompt,
            CHRISTIE_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void christie_generate(
    Christie_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    christie_build_prompt(engine);

    christie_append(
        engine->prompt,
        CHRISTIE_PROMPT_CAPACITY,
        "\n\nMYSTERY REQUEST:\n"
    );

    christie_append(
        engine->prompt,
        CHRISTIE_PROMPT_CAPACITY,
        subject ? subject :
        "Construct an original British detective mystery."
    );

    christie_append(
        engine->prompt,
        CHRISTIE_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    christie_append(
        engine->prompt,
        CHRISTIE_PROMPT_CAPACITY,
        instructions ? instructions :
        "Design the crime, suspects, evidence, "
        "alibis and final revelation before writing."
    );

    christie_append(
        engine->prompt,
        CHRISTIE_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Establish the underlying crime first.\n"
        "- Create distinct suspects and motives.\n"
        "- Maintain a consistent chronology.\n"
        "- Establish meaningful clues.\n"
        "- Use plausible misdirection.\n"
        "- Keep the mystery logically solvable.\n"
        "- Ensure the final explanation accounts "
          "for the important evidence.\n"
        "- Write original fiction.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_CHRISTIE_DEMO

int main(void)
{
    Christie_Engine engine = {0};

    engine.mode = CHRISTIE_COUNTRY_HOUSE;

    engine.personality = christie_default_personality();

    christie_generate(
        &engine,

        "Write an original country-house murder "
        "mystery set at a large English estate "
        "during an autumn weekend.",

        "There are eight principal suspects. "
        "The victim is a retired industrialist "
        "whose family and business associates "
        "have gathered for an inheritance discussion. "
        "Give each suspect an independent secret. "
        "Construct the actual crime and a complete "
        "chronology before writing the story. "
        "Include documentary evidence, conflicting "
        "testimony, a misleading alibi and a final "
        "revelation that can be deduced from the clues."
    );

    printf(
        "GENII AGATHA CHRISTIE v%s\n\n",
        CHRISTIE_VERSION
    );

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


