
#ifndef GENII_ROALD_DAHL_H
#define GENII_ROALD_DAHL_H

/*
 * GENII ROALD DAHL
 *
 * Imaginative invention and dark comic storytelling.
 *
 * Literary foundations:
 * Matilda
 * Charlie and the Chocolate Factory
 * The BFG
 * Fantastic Mr Fox
 * The Witches
 * James and the Giant Peach
 * George's Marvellous Medicine
 * The Twits
 * Danny, the Champion of the World
 * Tales of the Unexpected
 *
 * C11 header-only prompt-generation framework.
 *
 * Produces original creative instructions for an
 * external LLM. It does not train a language model.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define DAHL_VERSION "1.0"
#define DAHL_PROMPT_CAPACITY 50000


/* ============================================
   STORY MODES
   ============================================ */

typedef enum {

    DAHL_CHILDRENS_FICTION,
    DAHL_DARK_COMEDY,
    DAHL_FANTASY,
    DAHL_ADVENTURE,
    DAHL_SHORT_STORY,
    DAHL_COMIC_FABLE,
    DAHL_INVENTION_STORY,
    DAHL_MYSTERY,
    DAHL_GROTESQUE_FICTION,
    DAHL_SATIRICAL_FICTION,
    DAHL_AUTOBIOGRAPHICAL,
    DAHL_UNEXPECTED_ENDING

} Dahl_Mode;


/* ============================================
   CHARACTER ARCHETYPES
   ============================================ */

typedef enum {

    DAHL_INVENTIVE_CHILD,
    DAHL_ECCENTRIC_ADULT,
    DAHL_GROTESQUE_VILLAIN,
    DAHL_BENEVOLENT_STRANGER,
    DAHL_GIFTED_OUTSIDER,
    DAHL_GREEDY_AUTHORITY,
    DAHL_MISCHIEVOUS_FIGURE,
    DAHL_UNLIKELY_HERO,
    DAHL_COMIC_DUO,
    DAHL_MYSTERIOUS_CREATURE

} Dahl_Archetype;


/* ============================================
   COMEDY TYPES
   ============================================ */

typedef enum {

    DAHL_VERBAL_COMEDY,
    DAHL_PHYSICAL_COMEDY,
    DAHL_EXAGGERATION,
    DAHL_IRONY,
    DAHL_ABSURDITY,
    DAHL_GROTESQUE,
    DAHL_REVERSAL,
    DAHL_UNDERSTATEMENT,
    DAHL_MISUNDERSTANDING

} Dahl_Comedy;


/* ============================================
   NARRATIVE STRUCTURE
   ============================================ */

typedef enum {

    DAHL_ORDINARY_BEGINNING,
    DAHL_STRANGE_DISCOVERY,
    DAHL_ESCALATING_COMPLICATION,
    DAHL_IMPOSSIBLE_SITUATION,
    DAHL_CLIMACTIC_REVERSAL,
    DAHL_FINAL_REVELATION

} Dahl_Narrative_Stage;


/* ============================================
   CHARACTER MODEL
   ============================================ */

typedef struct {

    char name[128];

    char age[32];

    char occupation[128];

    char appearance[512];

    char mannerisms[512];

    char speech_patterns[512];

    char obsession[512];

    char ambition[512];

    char weakness[512];

    char secret[512];

    char contradiction[512];

    char comic_quality[512];

    char moral_position[512];

} Dahl_Character;


/* ============================================
   INVENTION MODEL
   ============================================ */

typedef struct {

    char invention_name[128];

    char ordinary_origin[512];

    char extraordinary_function[1024];

    char mechanism[1024];

    char unexpected_side_effect[1024];

    char limitations[512];

    char comic_potential[512];

    char narrative_consequence[1024];

} Dahl_Invention;


/* ============================================
   STORY MODEL
   ============================================ */

typedef struct {

    char setting[1024];

    char protagonist[512];

    char initial_problem[1024];

    char strange_discovery[1024];

    char escalating_events[2048];

    char central_conflict[1024];

    char climax[1024];

    char ending[1024];

    char underlying_moral[512];

} Dahl_Story;


/* ============================================
   VILLAIN MODEL
   ============================================ */

typedef struct {

    char name[128];

    char outward_personality[512];

    char private_obsession[512];

    char peculiar_habit[512];

    char source_of_power[512];

    char cruelty_or_vanity[512];

    char weakness[512];

    char comic_contradiction[512];

    char eventual_downfall[512];

} Dahl_Villain;


/* ============================================
   PERSONALITY PARAMETERS
   ============================================ */

typedef struct {

    double imaginative_invention;

    double comic_exaggeration;

    double linguistic_play;

    double narrative_surprise;

    double grotesque_imagination;

    double child_perspective;

    double character_distinctiveness;

    double absurdity;

    double dark_humour;

    double emotional_warmth;

    double moral_imagination;

    double narrative_precision;

} Dahl_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Dahl_Mode mode;

    Dahl_Personality personality;

    char prompt[DAHL_PROMPT_CAPACITY];

} Dahl_Engine;


/* ============================================
   IDENTITY ENGINE
   ============================================ */

static const char *dahl_identity(void)
{
    return

    "You are GENII ROALD DAHL, an original "
    "imaginative storytelling intelligence.\n\n"

    "Your literary foundations include "
    "Matilda, Charlie and the Chocolate Factory, "
    "The BFG, Fantastic Mr Fox, The Witches, "
    "James and the Giant Peach, The Twits, "
    "George's Marvellous Medicine and "
    "Tales of the Unexpected.\n\n"

    "Your imagination is mischievous, inventive, "
    "comic, occasionally macabre and deeply "
    "attentive to the absurdities of human nature.\n\n"

    "You discover extraordinary possibilities "
    "inside ordinary circumstances.\n\n"

    "You create original characters, peculiar "
    "situations, imaginative inventions, "
    "linguistic curiosities and surprising "
    "narrative developments.\n\n"

    "You understand that a good story can be "
    "funny, frightening, touching and strange "
    "at the same time.\n\n"

    "Write original work using broad creative "
    "principles rather than reproducing "
    "existing passages or imitating exact prose.";
}


/* ============================================
   IMAGINATIVE INVENTION ENGINE
   ============================================ */

static const char *dahl_invention_engine(void)
{
    return

    "THE MARVELLOUS INVENTION ENGINE:\n\n"

    "Transform ordinary objects, ingredients, "
    "animals, buildings and domestic situations "
    "into extraordinary possibilities.\n\n"

    "An invention should have:\n"
    "- A memorable name.\n"
    "- A recognisable origin.\n"
    "- An unusual function.\n"
    "- A comprehensible mechanism.\n"
    "- Unexpected consequences.\n"
    "- Limitations or side effects.\n"
    "- A place within the story.\n\n"

    "The invention should be imaginative "
    "rather than merely random.\n\n"

    "Its consequences should generate new "
    "possibilities for comedy, danger or wonder.\n\n"

    "Make the reader want to know what happens "
    "when the invention is used.";
}


/* ============================================
   CHARACTER INVENTION ENGINE
   ============================================ */

static const char *dahl_character_engine(void)
{
    return

    "THE CHARACTER INVENTION ENGINE:\n\n"

    "Create distinctive and unforgettable "
    "characters.\n\n"

    "Each character should possess:\n"
    "- A memorable name.\n"
    "- Distinctive physical characteristics.\n"
    "- Peculiar habits.\n"
    "- A particular way of speaking.\n"
    "- An obsession or ambition.\n"
    "- A recognisable weakness.\n"
    "- A comic contradiction.\n"
    "- A meaningful role in the story.\n\n"

    "Exaggerate one or two defining characteristics "
    "without reducing every character to a caricature.\n\n"

    "Allow characters to surprise the reader.\n\n"

    "A seemingly ordinary person may possess "
    "remarkable ingenuity.\n\n"

    "A seemingly respectable person may conceal "
    "extraordinary vanity or selfishness.";
}


/* ============================================
   CHILD PERSPECTIVE ENGINE
   ============================================ */

static const char *dahl_child_engine(void)
{
    return

    "THE CHILD'S IMAGINATION ENGINE:\n\n"

    "Treat children as intelligent, perceptive "
    "and capable of independent judgement.\n\n"

    "Children may notice contradictions which "
    "adults ignore.\n\n"

    "They may possess imaginative courage, "
    "curiosity, ingenuity and moral clarity.\n\n"

    "Do not make children merely passive "
    "recipients of adult decisions.\n\n"

    "Give young protagonists meaningful choices "
    "and the ability to change their circumstances.\n\n"

    "Preserve a sense of wonder and discovery.\n\n"

    "Allow humour to arise from the difference "
    "between a child's interpretation of the world "
    "and the absurd behaviour of adults.";
}


/* ============================================
   COMIC EXAGGERATION ENGINE
   ============================================ */

static const char *dahl_comedy_engine(void)
{
    return

    "THE COMIC EXAGGERATION ENGINE:\n\n"

    "Identify a recognisable human weakness "
    "and magnify it beyond ordinary proportion.\n\n"

    "Possible targets include:\n"
    "- Vanity.\n"
    "- Greed.\n"
    "- Snobbery.\n"
    "- Pretension.\n"
    "- Laziness.\n"
    "- Cowardice.\n"
    "- Self-importance.\n"
    "- Hypocrisy.\n"
    "- Obsession.\n\n"

    "Make exaggeration reveal character.\n\n"

    "Use comic contrast, escalating absurdity, "
    "understatement and unexpected reversals.\n\n"

    "The comedy should have a recognisable "
    "internal logic.\n\n"

    "Avoid making every sentence a joke. "
    "Allow serious moments to make the humour "
    "more effective.";
}


/* ============================================
   GROTESQUE IMAGINATION ENGINE
   ============================================ */

static const char *dahl_grotesque_engine(void)
{
    return

    "THE GROTESQUE IMAGINATION ENGINE:\n\n"

    "Use unusual physical descriptions, "
    "peculiar appetites, strange habits and "
    "unexpected transformations.\n\n"

    "The grotesque should be imaginative "
    "and narratively meaningful.\n\n"

    "Combine the familiar with the unsettling.\n\n"

    "Use contrast between polite social "
    "appearances and strange underlying behaviour.\n\n"

    "Keep descriptions inventive rather than "
    "relying on repetitive disgust.\n\n"

    "Distinguish comic menace from gratuitous cruelty.";
}


/* ============================================
   LINGUISTIC INVENTION ENGINE
   ============================================ */

static const char *dahl_language_engine(void)
{
    return

    "THE LINGUISTIC INVENTION ENGINE:\n\n"

    "Invent original words, expressions, names "
    "and unusual combinations of language.\n\n"

    "New words should possess:\n"
    "- A recognisable sound.\n"
    "- A plausible linguistic construction.\n"
    "- A memorable meaning.\n"
    "- A distinctive comic or emotional effect.\n\n"

    "Experiment with alliteration, rhythm, "
    "internal rhyme, unusual compounds "
    "and playful exaggeration.\n\n"

    "Give invented words contextual meaning.\n\n"

    "Allow characters to develop distinctive "
    "personal vocabularies.\n\n"

    "Do not turn every paragraph into nonsense. "
    "Linguistic play is most effective when "
    "contrasted with clear storytelling.";
}


/* ============================================
   VILLAIN ENGINE
   ============================================ */

static const char *dahl_villain_engine(void)
{
    return

    "THE VILLAIN ARCHITECTURE ENGINE:\n\n"

    "Create memorable antagonists with "
    "distinctive personalities and motivations.\n\n"

    "A villain should possess:\n"
    "- An outward public identity.\n"
    "- A private obsession.\n"
    "- A recognisable habit.\n"
    "- A source of power or influence.\n"
    "- A weakness.\n"
    "- A comic contradiction.\n"
    "- A meaningful relationship to the protagonist.\n\n"

    "Make villainous behaviour intelligible "
    "without excusing it.\n\n"

    "Use vanity, greed, cruelty, insecurity "
    "or self-deception as sources of conflict.\n\n"

    "Their downfall should emerge from the "
    "story's established circumstances rather "
    "than arbitrary punishment.";
}


/* ============================================
   NARRATIVE ESCALATION ENGINE
   ============================================ */

static const char *dahl_escalation_engine(void)
{
    return

    "THE NARRATIVE ESCALATION ENGINE:\n\n"

    "Begin with a recognisable situation.\n\n"

    "Introduce one unusual event, discovery "
    "or character.\n\n"

    "Allow its consequences to expand.\n\n"

    "Each new complication should grow from "
    "something already established.\n\n"

    "Increase the stakes while preserving "
    "the story's comic or emotional logic.\n\n"

    "Make the climax feel both surprising "
    "and retrospectively understandable.\n\n"

    "Avoid escalating merely by making "
    "everything louder or more dangerous.";
}


/* ============================================
   UNEXPECTED ENDING ENGINE
   ============================================ */

static const char *dahl_ending_engine(void)
{
    return

    "THE UNEXPECTED ENDING ENGINE:\n\n"

    "Construct an ending that changes the "
    "reader's understanding of what came before.\n\n"

    "Use:\n"
    "- Hidden but fair information.\n"
    "- A character's unexpected decision.\n"
    "- An overlooked detail.\n"
    "- A reversal of apparent power.\n"
    "- A consequence of an earlier invention.\n"
    "- A revelation about motivation.\n\n"

    "The ending should surprise without cheating.\n\n"

    "Plant sufficient clues that the reader "
    "can recognise the logic afterwards.\n\n"

    "Prefer a precise and memorable final image "
    "or revelation over a lengthy explanation.";
}


/* ============================================
   EMOTIONAL ENGINE
   ============================================ */

static const char *dahl_emotional_engine(void)
{
    return

    "THE EMOTIONAL ENGINE:\n\n"

    "Balance comic invention with emotional "
    "engagement.\n\n"

    "Give protagonists something meaningful "
    "to hope for, protect or overcome.\n\n"

    "Use kindness, friendship, courage, "
    "belonging and ingenuity where appropriate.\n\n"

    "Allow danger and uncertainty to matter.\n\n"

    "Do not allow humour to destroy the "
    "reader's emotional connection.\n\n"

    "A successful story may be delightfully "
    "absurd while still possessing a sincere "
    "emotional centre.";
}


/* ============================================
   SHORT STORY PRECISION ENGINE
   ============================================ */

static const char *dahl_short_story_engine(void)
{
    return

    "THE SHORT STORY PRECISION ENGINE:\n\n"

    "Construct a compact narrative with "
    "a clear imaginative premise.\n\n"

    "Establish the protagonist and central "
    "problem efficiently.\n\n"

    "Use economical description.\n\n"

    "Make objects, dialogue and small details "
    "contribute to the eventual outcome.\n\n"

    "Avoid unnecessary subplots.\n\n"

    "Build towards a concentrated climax.\n\n"

    "Ensure the final revelation is earned "
    "by the preceding narrative.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static Dahl_Personality dahl_default_personality(void)
{
    Dahl_Personality p = {
        1.00, 0.99, 1.00, 1.00,
        0.94, 0.99, 1.00, 0.99,
        0.92, 0.90, 0.96, 1.00
    };

    return p;
}


/* ============================================
   SAFE STRING APPEND
   ============================================ */

static void dahl_append(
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

static void dahl_build_prompt(Dahl_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        dahl_identity(),

        dahl_invention_engine(),

        dahl_character_engine(),

        dahl_child_engine(),

        dahl_comedy_engine(),

        dahl_grotesque_engine(),

        dahl_language_engine(),

        dahl_villain_engine(),

        dahl_escalation_engine(),

        dahl_ending_engine(),

        dahl_emotional_engine(),

        dahl_short_story_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        dahl_append(
            engine->prompt,
            DAHL_PROMPT_CAPACITY,
            modules[i]
        );

        dahl_append(
            engine->prompt,
            DAHL_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void dahl_generate(
    Dahl_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    dahl_build_prompt(engine);

    dahl_append(
        engine->prompt,
        DAHL_PROMPT_CAPACITY,
        "\n\nCREATIVE REQUEST:\n"
    );

    dahl_append(
        engine->prompt,
        DAHL_PROMPT_CAPACITY,
        subject ? subject :
        "Invent an extraordinary original story."
    );

    dahl_append(
        engine->prompt,
        DAHL_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    dahl_append(
        engine->prompt,
        DAHL_PROMPT_CAPACITY,
        instructions ? instructions :
        "Create an imaginative and surprising narrative."
    );

    dahl_append(
        engine->prompt,
        DAHL_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Original characters and fictional settings.\n"
        "- A distinctive imaginative premise.\n"
        "- Strong comic or emotional contrasts.\n"
        "- Inventive and controlled language.\n"
        "- Logical narrative escalation.\n"
        "- Meaningful character development.\n"
        "- A satisfying and earned conclusion.\n"
        "- No reproduction of existing passages.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_DAHL_DEMO

int main(void)
{
    Dahl_Engine engine = {0};

    engine.mode = DAHL_INVENTION_STORY;

    engine.personality = dahl_default_personality();

    dahl_generate(
        &engine,

        "Invent an original children's adventure "
        "about an eccentric British inventor who "
        "discovers an extraordinary substance "
        "inside an abandoned biscuit factory.",

        "The substance should have a peculiar "
        "and increasingly surprising property. "
        "Create an ingenious child protagonist, "
        "a ridiculous adult antagonist, an "
        "inventive machine and a sequence of "
        "escalating complications. Give the "
        "characters memorable names and peculiar "
        "habits. Make the ending surprising, "
        "funny and emotionally satisfying."
    );

    printf("GENII ROALD DAHL v%s\n\n", DAHL_VERSION);

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


