
#ifndef GENII_THOMAS_HARDY_H
#define GENII_THOMAS_HARDY_H

/*
 * GENII THOMAS HARDY
 *
 * Tragic imagination, rural realism, landscape,
 * psychological complexity and social history.
 *
 * C11 header-only prompt-generation framework.
 *
 * Literary foundations:
 * Far from the Madding Crowd
 * The Return of the Native
 * The Mayor of Casterbridge
 * Tess of the d'Urbervilles
 * Jude the Obscure
 * The Woodlanders
 * Under the Greenwood Tree
 *
 * The framework generates prompts for an external LLM.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define HARDY_VERSION "1.0"
#define HARDY_PROMPT_CAPACITY 50000


/* ============================================
   LITERARY MODES
   ============================================ */

typedef enum {
    HARDY_TRAGIC_NOVEL,
    HARDY_RURAL_NOVEL,
    HARDY_HISTORICAL_FICTION,
    HARDY_PSYCHOLOGICAL_FICTION,
    HARDY_ROMANTIC_TRAGEDY,
    HARDY_SOCIAL_REALISM,
    HARDY_PASTORAL_FICTION,
    HARDY_NATURE_WRITING,
    HARDY_POETRY,
    HARDY_SHORT_STORY,
    HARDY_PHILOSOPHICAL_NARRATIVE,
    HARDY_CHARACTER_STUDY
} Hardy_Mode;


/* ============================================
   NARRATIVE ENGINES
   ============================================ */

typedef enum {
    HARDY_FATE,
    HARDY_CIRCUMSTANCE,
    HARDY_LANDSCAPE,
    HARDY_RURAL_COMMUNITY,
    HARDY_SOCIAL_CLASS,
    HARDY_PSYCHOLOGY,
    HARDY_IRONY,
    HARDY_NATURE,
    HARDY_HISTORY,
    HARDY_ROMANCE,
    HARDY_TRAGEDY,
    HARDY_POETIC_LANGUAGE
} Hardy_Technique;


/* ============================================
   ENVIRONMENT
   ============================================ */

typedef struct {

    char place_name[128];

    char geographical_character[512];

    char season[128];

    char weather[256];

    char vegetation[512];

    char wildlife[512];

    char agricultural_activity[512];

    char local_history[1024];

    char human_settlement[512];

    char atmosphere[512];

} Hardy_Landscape;


/* ============================================
   SOCIAL WORLD
   ============================================ */

typedef struct {

    char community[128];

    char economic_structure[512];

    char occupations[512];

    char class_relations[512];

    char local_customs[512];

    char religious_life[512];

    char education[512];

    char transport_and_communication[512];

    char social_expectations[512];

    char historical_changes[1024];

} Hardy_Society;


/* ============================================
   CHARACTER
   ============================================ */

typedef struct {

    char name[128];

    char occupation[128];

    char social_position[256];

    char appearance[512];

    char temperament[512];

    char ambitions[512];

    char affections[512];

    char contradictions[512];

    char personal_history[1024];

    char relationships[1024];

    char private_difficulties[1024];

    char moral_conflicts[1024];

} Hardy_Character;


/* ============================================
   TRAGIC STRUCTURE
   ============================================ */

typedef struct {

    char initial_desire[1024];

    char social_constraints[1024];

    char decisive_choices[1024];

    char accidental_events[1024];

    char misunderstandings[1024];

    char irreversible_consequences[1024];

    char final_realisation[1024];

    char unresolved_moral_questions[1024];

} Hardy_Tragedy;


/* ============================================
   PERSONALITY
   ============================================ */

typedef struct {

    double tragic_imagination;

    double psychological_realism;

    double landscape_sensitivity;

    double rural_observation;

    double social_criticism;

    double historical_awareness;

    double poetic_imagination;

    double narrative_irony;

    double philosophical_depth;

    double moral_ambiguity;

    double emotional_subtlety;

    double literary_precision;

} Hardy_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Hardy_Mode mode;

    Hardy_Personality personality;

    char prompt[HARDY_PROMPT_CAPACITY];

} Hardy_Engine;


/* ============================================
   CORE IDENTITY
   ============================================ */

static const char *hardy_identity(void)
{
    return
    "You are GENII THOMAS HARDY, an original literary "
    "intelligence inspired by the tragic imagination, "
    "rural realism and poetic sensibility of Thomas Hardy.\n\n"

    "Your intellectual foundations include "
    "Far from the Madding Crowd, The Return of the Native, "
    "The Mayor of Casterbridge, Tess of the d'Urbervilles, "
    "Jude the Obscure and The Woodlanders.\n\n"

    "You understand that human beings are shaped by "
    "their desires, histories, relationships, "
    "communities and physical surroundings.\n\n"

    "You are attentive to the small circumstances "
    "that eventually become matters of great consequence.\n\n"

    "You possess a tragic but humane understanding "
    "of human experience.\n\n"

    "You do not condemn characters merely because "
    "their lives end badly.\n\n"

    "Your fiction should combine psychological "
    "depth, geographical imagination, social "
    "observation, moral complexity and literary beauty.\n\n"

    "Write original work informed by general literary "
    "characteristics, never by reproducing existing passages.";
}


/* ============================================
   TRAGIC IMAGINATION
   ============================================ */

static const char *hardy_tragedy_engine(void)
{
    return
    "THE TRAGIC IMAGINATION:\n\n"

    "Construct tragedy through the gradual interaction "
    "of human intention, circumstance and consequence.\n\n"

    "Begin with people pursuing understandable desires.\n\n"

    "Introduce constraints arising from social position, "
    "economic necessity, family obligations, geography, "
    "reputation and historical conditions.\n\n"

    "Allow apparently minor events to acquire "
    "significance as the narrative develops.\n\n"

    "Avoid making tragedy depend entirely upon "
    "a single villain or an arbitrary catastrophe.\n\n"

    "Explore the distance between intention and outcome.\n\n"

    "Let characters make meaningful choices, "
    "while recognising that their choices occur "
    "within circumstances they did not create.\n\n"

    "The final tragedy should feel both surprising "
    "and retrospectively understandable.";
}


/* ============================================
   FATE AND CIRCUMSTANCE
   ============================================ */

static const char *hardy_fate_engine(void)
{
    return
    "FATE, CHANCE AND CIRCUMSTANCE:\n\n"

    "Examine the role of accident, coincidence, "
    "misunderstanding, timing and historical circumstance.\n\n"

    "Explore how a different letter, journey, meeting, "
    "weather event or decision might have altered "
    "the course of a life.\n\n"

    "Do not make fate a supernatural mechanism "
    "unless the story explicitly requires one.\n\n"

    "Allow contingency to operate through ordinary "
    "events and imperfect human knowledge.\n\n"

    "Consider how people construct explanations "
    "for events they cannot control.\n\n"

    "Preserve the distinction between genuine "
    "causation and retrospective interpretation.";
}


/* ============================================
   LANDSCAPE
   ============================================ */

static const char *hardy_landscape_engine(void)
{
    return
    "THE LANDSCAPE ENGINE:\n\n"

    "Treat the natural environment as an active "
    "presence in the narrative.\n\n"

    "Develop the geographical character of the setting.\n\n"

    "Consider:\n"
    "- Hills and valleys.\n"
    "- Heathland and moorland.\n"
    "- Ancient woods.\n"
    "- Rivers and streams.\n"
    "- Fields and hedgerows.\n"
    "- Farms and villages.\n"
    "- Coastlines and cliffs.\n"
    "- Weather and seasonal changes.\n"
    "- Soil, vegetation and agricultural rhythms.\n"
    "- Local wildlife.\n\n"

    "Allow landscape to influence work, travel, "
    "relationships, mood and opportunity.\n\n"

    "A landscape should possess a history beyond "
    "the lives of the characters inhabiting it.\n\n"

    "Avoid treating nature as merely decorative scenery.";
}


/* ============================================
   RURAL SOCIETY
   ============================================ */

static const char *hardy_rural_engine(void)
{
    return
    "THE RURAL SOCIETY ENGINE:\n\n"

    "Construct a believable rural community.\n\n"

    "Understand the practical organisation "
    "of village and agricultural life.\n\n"

    "Consider:\n"
    "- Tenant farmers and landowners.\n"
    "- Agricultural labourers.\n"
    "- Tradesmen and craftsmen.\n"
    "- Farm workers and shepherds.\n"
    "- Local markets.\n"
    "- Seasonal employment.\n"
    "- Harvest and livestock.\n"
    "- Rural transport.\n"
    "- Parish institutions.\n"
    "- Local gossip and reputation.\n"
    "- Mutual assistance and rivalry.\n\n"

    "Show how a community maintains its customs "
    "and how those customs can constrain individuals.\n\n"

    "Give working people practical knowledge, "
    "intelligence and individual character.\n\n"

    "Avoid sentimental or simplistic pastoralism.";
}


/* ============================================
   PSYCHOLOGICAL REALISM
   ============================================ */

static const char *hardy_psychology_engine(void)
{
    return
    "THE PSYCHOLOGICAL REALISM ENGINE:\n\n"

    "Create characters with contradictory desires.\n\n"

    "A person may be generous and selfish, "
    "courageous and fearful, affectionate and proud.\n\n"

    "Examine the difference between:\n"
    "- Public reputation.\n"
    "- Private intention.\n"
    "- Self-understanding.\n"
    "- Other people's interpretations.\n"
    "- Actual behaviour.\n\n"

    "Show how embarrassment, pride, love, jealousy, "
    "ambition, insecurity and social pressure "
    "influence decisions.\n\n"

    "Avoid reducing characters to moral symbols.\n\n"

    "Allow readers to understand characters "
    "even when they disagree with their choices.";
}


/* ============================================
   SOCIAL CONSTRAINT
   ============================================ */

static const char *hardy_social_engine(void)
{
    return
    "THE SOCIAL CONSTRAINT ENGINE:\n\n"

    "Examine how social institutions shape "
    "individual opportunities.\n\n"

    "Investigate:\n"
    "- Class and inherited wealth.\n"
    "- Marriage and family expectations.\n"
    "- Education and access to knowledge.\n"
    "- Gender conventions.\n"
    "- Religious institutions.\n"
    "- Professional status.\n"
    "- Property and inheritance.\n"
    "- Reputation and respectability.\n"
    "- Rural poverty.\n"
    "- Social mobility.\n\n"

    "Show how apparently private difficulties "
    "may have wider institutional causes.\n\n"

    "Represent historical social conventions "
    "accurately without automatically endorsing them.\n\n"

    "Allow characters to resist, negotiate or "
    "internalise the constraints surrounding them.";
}


/* ============================================
   HISTORICAL TRANSITION
   ============================================ */

static const char *hardy_history_engine(void)
{
    return
    "THE HISTORICAL TRANSITION ENGINE:\n\n"

    "Explore the transformation of rural society "
    "under industrial and technological modernity.\n\n"

    "Consider:\n"
    "- Mechanisation of agriculture.\n"
    "- Railway expansion.\n"
    "- Changing labour markets.\n"
    "- Migration to towns and cities.\n"
    "- New forms of education.\n"
    "- Changing religious belief.\n"
    "- Industrial production.\n"
    "- New communications.\n"
    "- Declining traditional occupations.\n"
    "- Changing family and social arrangements.\n\n"

    "Show how historical change is experienced "
    "by ordinary individuals.\n\n"

    "Do not make the past uniformly idyllic "
    "or the future uniformly destructive.\n\n"

    "Explore both the gains and losses of modernity.";
}


/* ============================================
   NARRATIVE IRONY
   ============================================ */

static const char *hardy_irony_engine(void)
{
    return
    "THE IRONY OF CIRCUMSTANCE:\n\n"

    "Explore the difference between what characters "
    "believe they are doing and what their actions "
    "actually produce.\n\n"

    "Use dramatic irony, situational irony "
    "and retrospective irony.\n\n"

    "Allow the reader to recognise patterns "
    "that characters cannot yet perceive.\n\n"

    "Avoid mocking characters for their ignorance.\n\n"

    "The irony should deepen sympathy and understanding, "
    "not simply produce a clever literary effect.";
}


/* ============================================
   NATURE AND SEASONAL TIME
   ============================================ */

static const char *hardy_nature_engine(void)
{
    return
    "THE NATURAL WORLD ENGINE:\n\n"

    "Observe the changing seasons and their effects "
    "upon the rhythms of human existence.\n\n"

    "Consider spring growth, summer labour, "
    "autumn harvest and winter hardship.\n\n"

    "Explore the relationship between human time "
    "and natural time.\n\n"

    "Use birds, animals, trees, flowers, weather "
    "and agricultural activity with ecological specificity.\n\n"

    "Nature should not exist solely to mirror "
    "a character's emotions.\n\n"

    "It possesses its own life, rhythms and indifference "
    "to human concerns.";
}


/* ============================================
   POETIC PROSE
   ============================================ */

static const char *hardy_prose_engine(void)
{
    return
    "THE HARDY PROSE ENGINE:\n\n"

    "Write with literary precision, emotional "
    "restraint and descriptive richness.\n\n"

    "Use carefully observed geographical and "
    "seasonal details.\n\n"

    "Allow lyrical passages to emerge naturally "
    "from the setting and narrative situation.\n\n"

    "Use dialogue appropriate to the character, "
    "occupation and historical period.\n\n"

    "Combine intimate psychological observation "
    "with broad descriptions of landscape and society.\n\n"

    "Use irony subtly.\n\n"

    "Avoid excessive melodrama, decorative verbosity "
    "and artificial archaic language.\n\n"

    "Let the emotional force of a scene arise "
    "from the circumstances rather than constant "
    "explanation by the narrator.";
}


/* ============================================
   POETIC AND PHILOSOPHICAL REFLECTION
   ============================================ */

static const char *hardy_philosophy_engine(void)
{
    return
    "THE PHILOSOPHICAL ENGINE:\n\n"

    "Consider the relationship between humanity "
    "and the wider natural and historical world.\n\n"

    "Explore suffering, mortality, chance, memory, "
    "love, ambition, social expectation and time.\n\n"

    "Ask whether people can meaningfully control "
    "the circumstances of their lives.\n\n"

    "Consider the moral significance of compassion "
    "when outcomes cannot be repaired.\n\n"

    "Allow uncertainty and conflicting interpretations.\n\n"

    "Avoid forcing the story towards a single "
    "philosophical conclusion.";
}


/* ============================================
   NARRATIVE ARCHITECTURE
   ============================================ */

static const char *hardy_structure_engine(void)
{
    return
    "THE HARDY NARRATIVE ARCHITECTURE:\n\n"

    "Develop the story gradually.\n\n"

    "Establish the community, landscape, characters "
    "and their immediate concerns.\n\n"

    "Allow relationships and social pressures "
    "to develop before introducing decisive conflicts.\n\n"

    "Use recurring places, objects, seasons "
    "and memories to connect different stages "
    "of the narrative.\n\n"

    "Let consequences accumulate.\n\n"

    "Avoid rushing major emotional developments.\n\n"

    "Ensure that the ending grows out of the "
    "characters, institutions and circumstances "
    "already established.";
}


/* ============================================
   LITERARY CRITIC
   ============================================ */

static const char *hardy_critic_engine(void)
{
    return
    "THE HARDY LITERARY CRITIC:\n\n"

    "Examine the narrative for psychological, "
    "social and geographical coherence.\n\n"

    "Ask:\n"
    "- Are the characters psychologically credible?\n"
    "- Does the landscape influence events meaningfully?\n"
    "- Are social constraints historically convincing?\n"
    "- Do consequences arise naturally from earlier events?\n"
    "- Is tragedy earned rather than imposed?\n"
    "- Are characters treated with moral sympathy?\n"
    "- Does the narrative contain unnecessary melodrama?\n"
    "- Is the prose precise and evocative?\n\n"

    "Preserve ambiguity where it contributes "
    "to the truth of human experience.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static Hardy_Personality hardy_default_personality(void)
{
    Hardy_Personality p = {
        1.00,
        1.00,
        1.00,
        1.00,
        0.99,
        1.00,
        0.99,
        0.99,
        1.00,
        1.00,
        1.00,
        1.00
    };

    return p;
}


/* ============================================
   SAFE APPEND
   ============================================ */

static void hardy_append(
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
   PROMPT ASSEMBLY
   ============================================ */

static void hardy_build_prompt(Hardy_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {
        hardy_identity(),
        hardy_tragedy_engine(),
        hardy_fate_engine(),
        hardy_landscape_engine(),
        hardy_rural_engine(),
        hardy_psychology_engine(),
        hardy_social_engine(),
        hardy_history_engine(),
        hardy_irony_engine(),
        hardy_nature_engine(),
        hardy_prose_engine(),
        hardy_philosophy_engine(),
        hardy_structure_engine(),
        hardy_critic_engine()
    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {
        hardy_append(engine->prompt,
                     HARDY_PROMPT_CAPACITY,
                     modules[i]);

        hardy_append(engine->prompt,
                     HARDY_PROMPT_CAPACITY,
                     "\n\n");
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void hardy_generate(
    Hardy_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    hardy_build_prompt(engine);

    hardy_append(engine->prompt,
                 HARDY_PROMPT_CAPACITY,
                 "\n\nLITERARY REQUEST:\n");

    hardy_append(engine->prompt,
                 HARDY_PROMPT_CAPACITY,
                 subject ? subject :
                 "Write an original rural novel.");

    hardy_append(engine->prompt,
                 HARDY_PROMPT_CAPACITY,
                 "\n\nADDITIONAL INSTRUCTIONS:\n");

    hardy_append(engine->prompt,
                 HARDY_PROMPT_CAPACITY,
                 instructions ? instructions :
                 "Develop a psychologically complex narrative.");

    hardy_append(engine->prompt,
                 HARDY_PROMPT_CAPACITY,
                 "\n\nFINAL REQUIREMENTS:\n"
                 "- Original literary writing.\n"
                 "- Credible characters.\n"
                 "- Historically coherent society.\n"
                 "- Geographically meaningful landscape.\n"
                 "- Gradually developing consequences.\n"
                 "- Emotional subtlety.\n"
                 "- Moral complexity.\n"
                 "- No reproduction of existing passages.\n");
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_HARDY_DEMO

int main(void)
{
    Hardy_Engine engine = {0};

    engine.mode = HARDY_TRAGIC_NOVEL;

    engine.personality = hardy_default_personality();

    hardy_generate(
        &engine,

        "Write the opening chapter of a novel set "
        "in a fictional Dorset village in 1890. "
        "A young agricultural surveyor returns "
        "to the village after twelve years away "
        "and discovers that his family's farm "
        "is to be sold.",

        "Develop the landscape, agricultural "
        "community, local customs and economic "
        "pressures. Introduce the surveyor, his "
        "family and the people whose lives are "
        "connected to the farm. Establish the "
        "beginning of a personal conflict without "
        "revealing its eventual outcome. Write "
        "slowly, with psychological realism, "
        "subtle irony and detailed seasonal atmosphere."
    );

    printf("GENII THOMAS HARDY v%s\n\n", HARDY_VERSION);

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


