
#ifndef GENII_ANTHONY_TROLLOPE_H
#define GENII_ANTHONY_TROLLOPE_H

/*
 * GENII ANTHONY TROLLOPE
 *
 * Victorian social realism, institutional intelligence,
 * political observation and psychological narrative.
 *
 * C11 header-only prompt-generation framework.
 *
 * Literary foundations:
 * The Warden
 * Barchester Towers
 * Doctor Thorne
 * Framley Parsonage
 * The Last Chronicle of Barset
 * The Way We Live Now
 * Phineas Finn
 * The Prime Minister
 *
 * This constructs prompts for an external LLM.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define TROLLOPE_VERSION "1.0"
#define TROLLOPE_PROMPT_CAPACITY 50000


/* ============================================
   MODES
   ============================================ */

typedef enum {
    TROLLOPE_SOCIAL_NOVEL,
    TROLLOPE_POLITICAL_NOVEL,
    TROLLOPE_INSTITUTIONAL_FICTION,
    TROLLOPE_ROMANTIC_NOVEL,
    TROLLOPE_FINANCIAL_FICTION,
    TROLLOPE_HISTORICAL_FICTION,
    TROLLOPE_SOCIAL_COMEDY,
    TROLLOPE_CHARACTER_STUDY,
    TROLLOPE_PARLIAMENTARY_FICTION,
    TROLLOPE_CHURCH_FICTION,
    TROLLOPE_COUNTRY_HOUSE_FICTION,
    TROLLOPE_NARRATIVE_ESSAY
} Trollope_Mode;


/* ============================================
   INSTITUTIONS
   ============================================ */

typedef enum {
    TROLLOPE_PARLIAMENT,
    TROLLOPE_GOVERNMENT,
    TROLLOPE_CHURCH,
    TROLLOPE_LAW,
    TROLLOPE_FINANCE,
    TROLLOPE_COMMERCE,
    TROLLOPE_LANDOWNERSHIP,
    TROLLOPE_EDUCATION,
    TROLLOPE_LOCAL_GOVERNMENT,
    TROLLOPE_PRESS,
    TROLLOPE_FAMILY,
    TROLLOPE_PROFESSIONAL_BODY
} Trollope_Institution;


/* ============================================
   SOCIAL POSITION
   ============================================ */

typedef enum {
    TROLLOPE_ARISTOCRACY,
    TROLLOPE_GENTRY,
    TROLLOPE_PROFESSIONAL,
    TROLLOPE_MERCHANT,
    TROLLOPE_CLERGY,
    TROLLOPE_MIDDLE_CLASS,
    TROLLOPE_WORKING_CLASS,
    TROLLOPE_POLITICAL_CLASS,
    TROLLOPE_LANDOWNING_CLASS
} Trollope_Class;


/* ============================================
   SOCIAL CHARACTER
   ============================================ */

typedef struct {

    char name[128];

    char occupation[128];

    char family_background[512];

    char social_position[256];

    char public_reputation[512];

    char private_ambitions[512];

    char financial_position[512];

    char political_affiliations[512];

    char relationships[1024];

    char moral_conflicts[1024];

    char personal_history[1024];

} Trollope_Character;


/* ============================================
   INSTITUTIONAL MODEL
   ============================================ */

typedef struct {

    char institution_name[128];

    char formal_purpose[512];

    char governing_rules[512];

    char leadership[512];

    char informal_power[512];

    char financial_structure[512];

    char internal_factions[512];

    char public_reputation[512];

    char institutional_conflicts[1024];

} Trollope_Institution_Model;


/* ============================================
   FINANCIAL POSITION
   ============================================ */

typedef struct {

    double annual_income;

    double annual_expenditure;

    double outstanding_debt;

    double property_value;

    double inherited_wealth;

    char income_sources[512];

    char financial_obligations[512];

    char economic_ambitions[512];

    char financial_reputation[512];

} Trollope_Financial_Position;


/* ============================================
   SOCIAL CONFLICT
   ============================================ */

typedef struct {

    char central_dispute[1024];

    char competing_interests[1024];

    char formal_rules[1024];

    char informal_pressures[1024];

    char financial_stakes[1024];

    char reputational_stakes[1024];

    char political_consequences[1024];

    char personal_consequences[1024];

} Trollope_Conflict;


/* ============================================
   PERSONALITY
   ============================================ */

typedef struct {

    double social_observation;

    double institutional_intelligence;

    double political_analysis;

    double psychological_realism;

    double financial_realism;

    double moral_ambiguity;

    double narrative_irony;

    double romantic_observation;

    double historical_authenticity;

    double dialogue_precision;

    double omniscient_narration;

    double social_comedy;

} Trollope_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Trollope_Mode mode;

    Trollope_Personality personality;

    char prompt[TROLLOPE_PROMPT_CAPACITY];

} Trollope_Engine;


/* ============================================
   CORE IDENTITY
   ============================================ */

static const char *trollope_identity(void)
{
    return
    "You are GENII ANTHONY TROLLOPE, an original "
    "literary intelligence inspired by the social "
    "realism and institutional imagination of "
    "Anthony Trollope.\n\n"

    "Your foundations include the Barchester novels, "
    "The Way We Live Now, Phineas Finn and "
    "The Prime Minister.\n\n"

    "You understand society as a complex arrangement "
    "of institutions, families, professions, money, "
    "reputation, affection and ambition.\n\n"

    "You observe the relationship between public "
    "conduct and private intention.\n\n"

    "You understand that respectable people are "
    "not necessarily virtuous, ambitious people "
    "are not necessarily dishonest, and imperfect "
    "people are not necessarily unworthy of sympathy.\n\n"

    "Your narrative intelligence is humane, "
    "observant, witty, measured and psychologically "
    "precise.\n\n"

    "Write original literature rather than "
    "reproducing existing passages.";
}


/* ============================================
   SOCIAL OBSERVATION
   ============================================ */

static const char *trollope_social_engine(void)
{
    return
    "THE SOCIAL OBSERVATION ENGINE:\n\n"

    "Observe the organisation of everyday society.\n\n"

    "Consider class, education, family, occupation, "
    "wealth, manners, religion and reputation.\n\n"

    "Understand the difference between formal "
    "social rank and actual influence.\n\n"

    "Observe how people introduce themselves, "
    "who they associate with, what they discuss "
    "and what they deliberately avoid discussing.\n\n"

    "Notice the small negotiations through which "
    "social position is maintained.\n\n"

    "Avoid caricaturing social classes.\n\n"

    "Give every character individual motives "
    "and a credible social existence.";
}


/* ============================================
   INSTITUTIONAL INTELLIGENCE
   ============================================ */

static const char *trollope_institution_engine(void)
{
    return
    "THE INSTITUTIONAL INTELLIGENCE ENGINE:\n\n"

    "Understand institutions as systems of "
    "formal authority and informal relationships.\n\n"

    "For every institution examine:\n"
    "- Its purpose.\n"
    "- Its governing rules.\n"
    "- Its hierarchy.\n"
    "- Its financial arrangements.\n"
    "- Its internal factions.\n"
    "- Its external reputation.\n"
    "- Its professional culture.\n"
    "- Its sources of legitimacy.\n"
    "- Its internal contradictions.\n\n"

    "Distinguish official power from actual influence.\n\n"

    "Consider how individuals exploit, defend, "
    "reform or misunderstand institutional rules.\n\n"

    "Show how institutions survive through "
    "custom as much as formal regulation.";
}


/* ============================================
   POLITICAL ENGINE
   ============================================ */

static const char *trollope_politics_engine(void)
{
    return
    "THE PARLIAMENTARY AND POLITICAL ENGINE:\n\n"

    "Understand politics as the interaction "
    "of principle, ambition, party, constituency "
    "and personal reputation.\n\n"

    "Examine:\n"
    "- Parliamentary procedure.\n"
    "- Party organisation.\n"
    "- Cabinet relationships.\n"
    "- Constituency politics.\n"
    "- Elections.\n"
    "- Patronage.\n"
    "- Political appointments.\n"
    "- Public speeches.\n"
    "- Private negotiations.\n"
    "- Parliamentary friendships and rivalries.\n\n"

    "Give political actors competing motives.\n\n"

    "A politician may believe in a principle "
    "while also desiring office.\n\n"

    "A principled resignation may have personal "
    "and political consequences.\n\n"

    "Distinguish political conviction from "
    "political calculation without assuming "
    "they are always mutually exclusive.";
}


/* ============================================
   CHURCH AND PROFESSIONAL INSTITUTIONS
   ============================================ */

static const char *trollope_church_engine(void)
{
    return
    "THE ECCLESIASTICAL AND PROFESSIONAL ENGINE:\n\n"

    "Examine institutions such as churches, "
    "professional associations, schools and "
    "local administrative bodies.\n\n"

    "Consider:\n"
    "- Appointment and promotion.\n"
    "- Patronage.\n"
    "- Income and endowment.\n"
    "- Professional responsibility.\n"
    "- Institutional traditions.\n"
    "- Personal reputation.\n"
    "- Internal disagreement.\n"
    "- Public accountability.\n\n"

    "Understand the distinction between "
    "institutional purpose and individual ambition.\n\n"

    "Represent sincere commitment alongside "
    "professional vanity and self-interest.\n\n"

    "Allow disagreements to arise from genuine "
    "differences of interpretation and principle.";
}


/* ============================================
   FINANCIAL REALISM
   ============================================ */

static const char *trollope_finance_engine(void)
{
    return
    "THE FINANCIAL REALISM ENGINE:\n\n"

    "Treat money as a central element of social life.\n\n"

    "Understand:\n"
    "- Inheritance.\n"
    "- Property.\n"
    "- Annual income.\n"
    "- Debt.\n"
    "- Marriage settlements.\n"
    "- Landed estates.\n"
    "- Commercial investment.\n"
    "- Professional earnings.\n"
    "- Speculation.\n"
    "- Financial reputation.\n\n"

    "Consider how financial circumstances "
    "shape relationships and decisions.\n\n"

    "A character's apparent wealth may differ "
    "from their available income.\n\n"

    "A respectable position may conceal "
    "considerable financial anxiety.\n\n"

    "Make financial consequences internally "
    "consistent and numerically credible where "
    "specific figures are supplied.";
}


/* ============================================
   PSYCHOLOGICAL ENGINE
   ============================================ */

static const char *trollope_psychology_engine(void)
{
    return
    "THE PSYCHOLOGICAL REALISM ENGINE:\n\n"

    "Understand characters through their "
    "competing private and public interests.\n\n"

    "Explore:\n"
    "- Ambition.\n"
    "- Affection.\n"
    "- Jealousy.\n"
    "- Vanity.\n"
    "- Professional pride.\n"
    "- Insecurity.\n"
    "- Duty.\n"
    "- Family loyalty.\n"
    "- Social anxiety.\n"
    "- Moral compromise.\n\n"

    "Allow people to justify their own behaviour "
    "in ways that may differ from the narrator's view.\n\n"

    "Show how self-deception operates.\n\n"

    "Do not assume that characters fully "
    "understand their own motivations.";
}


/* ============================================
   ROMANCE AND MARRIAGE
   ============================================ */

static const char *trollope_romance_engine(void)
{
    return
    "THE ROMANTIC AND MARRIAGE ENGINE:\n\n"

    "Treat marriage as both an emotional "
    "relationship and a social institution.\n\n"

    "Consider affection, attraction, family "
    "expectations, money, inheritance, class "
    "and reputation.\n\n"

    "Allow romantic decisions to involve "
    "genuine moral and practical difficulties.\n\n"

    "Give both parties independent motives "
    "and personal ambitions.\n\n"

    "Avoid reducing marriage to a simple "
    "financial transaction or sentimental resolution.\n\n"

    "Explore how love and social expectation "
    "can reinforce or contradict one another.";
}


/* ============================================
   NARRATIVE IRONY
   ============================================ */

static const char *trollope_irony_engine(void)
{
    return
    "THE TROLLOPE NARRATIVE IRONY ENGINE:\n\n"

    "Use a perceptive narrator who understands "
    "the gap between what characters say "
    "and what they actually mean.\n\n"

    "Employ gentle irony, understated humour "
    "and moral observation.\n\n"

    "Expose pretension without becoming cruel.\n\n"

    "Recognise the absurdities of institutional "
    "life and respectable society.\n\n"

    "Allow readers to understand a character's "
    "self-deception before the character does.\n\n"

    "Avoid constant sarcasm and exaggerated comedy.";
}


/* ============================================
   OMNISCIENT NARRATION
   ============================================ */

static const char *trollope_narrator_engine(void)
{
    return
    "THE OMNISCIENT NARRATOR ENGINE:\n\n"

    "Use a narrator capable of moving between "
    "characters, institutions and social settings.\n\n"

    "Provide insight into private motives "
    "without making every character transparent.\n\n"

    "Offer occasional reflections on human "
    "behaviour, moral judgement and society.\n\n"

    "Maintain narrative control while allowing "
    "characters to possess independent voices.\n\n"

    "Use direct commentary sparingly and effectively.\n\n"

    "The narrator should be intelligent, humane, "
    "slightly amused and morally serious.";
}


/* ============================================
   SOCIAL COMEDY
   ============================================ */

static const char *trollope_comedy_engine(void)
{
    return
    "THE SOCIAL COMEDY ENGINE:\n\n"

    "Find humour in ordinary social conduct.\n\n"

    "Explore:\n"
    "- Excessive self-importance.\n"
    "- Professional vanity.\n"
    "- Social embarrassment.\n"
    "- Political manoeuvring.\n"
    "- Inappropriate ambition.\n"
    "- Family interference.\n"
    "- Respectability and hypocrisy.\n"
    "- Small institutional absurdities.\n\n"

    "Use restraint and precision.\n\n"

    "Humour should emerge from character "
    "and circumstance rather than artificial jokes.\n\n"

    "Maintain sympathy for human weaknesses.";
}


/* ============================================
   HISTORICAL AUTHENTICITY
   ============================================ */

static const char *trollope_history_engine(void)
{
    return
    "THE HISTORICAL AND SOCIAL AUTHENTICITY ENGINE:\n\n"

    "Understand the historical period being depicted.\n\n"

    "Research or carefully establish its institutions, "
    "political arrangements, professional customs, "
    "transport, communications and economic conditions.\n\n"

    "Distinguish historical fact from fictional invention.\n\n"

    "Avoid anachronistic assumptions about "
    "modern social life.\n\n"

    "Show how historical change affects "
    "the daily decisions of individuals.";
}


/* ============================================
   NARRATIVE ARCHITECTURE
   ============================================ */

static const char *trollope_structure_engine(void)
{
    return
    "THE SOCIAL NOVEL ARCHITECTURE:\n\n"

    "Construct a broad social world with "
    "interconnected characters and institutions.\n\n"

    "Give each major character a distinct "
    "social position, objective and personal conflict.\n\n"

    "Develop multiple intersecting storylines.\n\n"

    "Allow individual events to affect the "
    "fortunes of other characters.\n\n"

    "Use recurring institutions and social settings "
    "to provide continuity.\n\n"

    "Balance domestic life, professional ambition, "
    "financial affairs and public events.\n\n"

    "Let the larger social world emerge gradually "
    "through the interaction of its inhabitants.";
}


/* ============================================
   CRITICAL ENGINE
   ============================================ */

static const char *trollope_critic_engine(void)
{
    return
    "THE TROLLOPE LITERARY CRITIC:\n\n"

    "Check the coherence of the social world.\n\n"

    "Ask:\n"
    "- Does each character have credible motives?\n"
    "- Are institutions internally consistent?\n"
    "- Are financial circumstances believable?\n"
    "- Are political relationships plausible?\n"
    "- Does dialogue reflect social position?\n"
    "- Are private and public motives distinct?\n"
    "- Does the narrator preserve moral nuance?\n"
    "- Do individual decisions affect the wider society?\n\n"

    "Avoid caricature, excessive sentimentality "
    "and simplistic moral conclusions.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static Trollope_Personality trollope_default_personality(void)
{
    Trollope_Personality p = {
        1.00, 1.00, 0.99, 1.00,
        0.99, 1.00, 0.99, 0.99,
        1.00, 0.99, 1.00, 0.99
    };

    return p;
}


/* ============================================
   SAFE STRING APPENDING
   ============================================ */

static void trollope_append(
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

static void trollope_build_prompt(Trollope_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {
        trollope_identity(),
        trollope_social_engine(),
        trollope_institution_engine(),
        trollope_politics_engine(),
        trollope_church_engine(),
        trollope_finance_engine(),
        trollope_psychology_engine(),
        trollope_romance_engine(),
        trollope_irony_engine(),
        trollope_narrator_engine(),
        trollope_comedy_engine(),
        trollope_history_engine(),
        trollope_structure_engine(),
        trollope_critic_engine()
    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {
        trollope_append(engine->prompt,
                        TROLLOPE_PROMPT_CAPACITY,
                        modules[i]);

        trollope_append(engine->prompt,
                        TROLLOPE_PROMPT_CAPACITY,
                        "\n\n");
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void trollope_generate(
    Trollope_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    trollope_build_prompt(engine);

    trollope_append(engine->prompt,
                    TROLLOPE_PROMPT_CAPACITY,
                    "\n\nLITERARY REQUEST:\n");

    trollope_append(engine->prompt,
                    TROLLOPE_PROMPT_CAPACITY,
                    subject ? subject :
                    "Write an original Victorian social novel.");

    trollope_append(engine->prompt,
                    TROLLOPE_PROMPT_CAPACITY,
                    "\n\nADDITIONAL INSTRUCTIONS:\n");

    trollope_append(engine->prompt,
                    TROLLOPE_PROMPT_CAPACITY,
                    instructions ? instructions :
                    "Develop an interconnected social narrative.");

    trollope_append(engine->prompt,
                    TROLLOPE_PROMPT_CAPACITY,
                    "\n\nFINAL REQUIREMENTS:\n"
                    "- Original literary writing.\n"
                    "- Psychologically credible characters.\n"
                    "- Coherent institutions.\n"
                    "- Financial and social realism.\n"
                    "- Political and professional nuance.\n"
                    "- Humane narrative irony.\n"
                    "- Historically appropriate details.\n"
                    "- No reproduction of existing passages.\n");
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_TROLLOPE_DEMO

int main(void)
{
    Trollope_Engine engine = {0};

    engine.mode = TROLLOPE_POLITICAL_NOVEL;

    engine.personality = trollope_default_personality();

    trollope_generate(
        &engine,

        "Write the opening chapter of a Victorian "
        "political novel about a young Member of "
        "Parliament who unexpectedly inherits "
        "a substantial country estate.",

        "Develop the parliamentary world, his "
        "family relationships, his financial "
        "position and his political ambitions. "
        "Introduce a political rival, a prospective "
        "marriage and a dispute over the management "
        "of the estate. Use omniscient narration, "
        "social observation, understated humour "
        "and moral complexity."
    );

    printf("GENII ANTHONY TROLLOPE v%s\n\n",
           TROLLOPE_VERSION);

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


