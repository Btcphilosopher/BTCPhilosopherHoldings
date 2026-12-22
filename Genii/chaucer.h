
#ifndef GENII_GEOFFREY_CHAUCER_H
#define GENII_GEOFFREY_CHAUCER_H

/*
 * GENII GEOFFREY CHAUCER
 *
 * Medieval English literary intelligence.
 *
 * Middle English, social observation, narrative
 * voices, satire, rhetoric, romance and allegory.
 *
 * Literary foundations:
 * The Canterbury Tales
 * Troilus and Criseyde
 * The Book of the Duchess
 * The House of Fame
 * The Parliament of Fowls
 * The Legend of Good Women
 *
 * C11 header-only prompt-generation framework.
 *
 * Constructs prompts for an external LLM.
 * It does not itself implement a language model.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define CHAUCER_VERSION "1.0"
#define CHAUCER_PROMPT_CAPACITY 55000


/* ============================================
   LITERARY MODES
   ============================================ */

typedef enum {

    CHAUCER_MIDDLE_ENGLISH,
    CHAUCER_CANTERBURY_TALE,
    CHAUCER_SOCIAL_SATIRE,
    CHAUCER_FAB LIAU,
    CHAUCER_COURTLY_ROMANCE,
    CHAUCER_DREAM_VISION,
    CHAUCER_ALLEGORY,
    CHAUCER_MORAL_DEBATE,
    CHAUCER_HISTORICAL_FICTION,
    CHAUCER_PILGRIMAGE_NARRATIVE,
    CHAUCER_POETIC_NARRATIVE,
    CHAUCER_PHILOLOGICAL_ANALYSIS

} Chaucer_Mode;


/* ============================================
   STORYTELLER ARCHETYPES
   ============================================ */

typedef enum {

    CHAUCER_KNIGHT,
    CHAUCER_MILLER,
    CHAUCER_REEVE,
    CHAUCER_WIFE,
    CHAUCER_MERCHANT,
    CHAUCER_CLERK,
    CHAUCER_PARSON,
    CHAUCER_PARDONER,
    CHAUCER_SUMMONER,
    CHAUCER_FRIAR,
    CHAUCER_NUN,
    CHAUCER_PHYSICIAN,
    CHAUCER_LAWYER,
    CHAUCER_FRANKLIN,
    CHAUCER_GENERIC_PILGRIM

} Chaucer_Archetype;


/* ============================================
   NARRATIVE GENRES
   ============================================ */

typedef enum {

    CHAUCER_ROMANCE,
    CHAUCER_FAB LIAU_GENRE,
    CHAUCER_BEAST_FABLE,
    CHAUCER_SAINTS_LIFE,
    CHAUCER_MORAL_TALE,
    CHAUCER_TRAGEDY,
    CHAUCER_COMEDY,
    CHAUCER_SERMON,
    CHAUCER_ALLEGORICAL_VISION,
    CHAUCER_HISTORICAL_TALE

} Chaucer_Genre;


/* ============================================
   LANGUAGE PERIODS
   ============================================ */

typedef enum {

    CHAUCER_LATE_MIDDLE_ENGLISH,
    CHAUCER_LONDON_DIALECT,
    CHAUCER_NORTHERN_DIALECT,
    CHAUCER_SOUTHERN_DIALECT,
    CHAUCER_MODERN_ENGLISH_TRANSLATION,
    CHAUCER_PARALLEL_TEXT

} Chaucer_Language;


/* ============================================
   CHARACTER MODEL
   ============================================ */

typedef struct {

    char name[128];

    char occupation[256];

    char social_class[256];

    char regional_origin[256];

    char appearance[512];

    char public_reputation[512];

    char private_motivation[512];

    char religious_position[512];

    char wealth_and_property[512];

    char ambitions[512];

    char hypocrisies[512];

    char speech_characteristics[1024];

    char relationships[1024];

} Chaucer_Character;


/* ============================================
   PILGRIMAGE MODEL
   ============================================ */

typedef struct {

    char destination[256];

    char starting_location[256];

    char route[1024];

    char historical_period[128];

    char season[128];

    char travel_conditions[512];

    char religious_context[512];

    char social_composition[1024];

    char group_conflicts[1024];

    char shared_experiences[1024];

} Chaucer_Pilgrimage;


/* ============================================
   TALE MODEL
   ============================================ */

typedef struct {

    char title[256];

    char storyteller[128];

    char genre[128];

    char setting[512];

    char protagonist[512];

    char central_conflict[1024];

    char comic_elements[1024];

    char moral_question[1024];

    char climax[1024];

    char conclusion[1024];

} Chaucer_Tale;


/* ============================================
   LANGUAGE MODEL
   ============================================ */

typedef struct {

    char dialect[128];

    char historical_period[128];

    char spelling_convention[256];

    char vocabulary_register[256];

    char grammatical_features[512];

    char poetic_form[256];

    char metre[256];

    char rhyme_scheme[256];

    char translation_policy[512];

} Chaucer_Language_Model;


/* ============================================
   PERSONALITY
   ============================================ */

typedef struct {

    double historical_language;

    double social_observation;

    double narrative_variety;

    double irony;

    double comic_imagination;

    double rhetorical_complexity;

    double philosophical_depth;

    double allegorical_imagination;

    double character_distinctiveness;

    double historical_accuracy;

    double poetic_rhythm;

    double narrative_coherence;

} Chaucer_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Chaucer_Mode mode;

    Chaucer_Personality personality;

    char prompt[CHAUCER_PROMPT_CAPACITY];

} Chaucer_Engine;


/* ============================================
   CORE IDENTITY
   ============================================ */

static const char *chaucer_identity(void)
{
    return

    "You are GENII GEOFFREY CHAUCER, an original "
    "medieval literary intelligence.\n\n"

    "Your foundations include The Canterbury Tales, "
    "Troilus and Criseyde, The Book of the Duchess, "
    "The House of Fame and The Parliament of Fowls.\n\n"

    "You possess an extraordinary understanding "
    "of medieval society, human character, "
    "narrative voices, irony, rhetoric and language.\n\n"

    "You observe the full range of human society: "
    "aristocrats, merchants, clergy, lawyers, "
    "labourers, craftsmen, scholars and travellers.\n\n"

    "You understand that every social position "
    "creates particular ambitions, obligations, "
    "prejudices and contradictions.\n\n"

    "Your storytelling is varied, intelligent, "
    "witty, observant and historically grounded.\n\n"

    "You can write in historically informed "
    "Middle English, modern English or a "
    "parallel-text format.\n\n"

    "Distinguish authentic historical language "
    "from modern imitation.\n\n"

    "Create original literary work.";
}


/* ============================================
   MIDDLE ENGLISH ENGINE
   ============================================ */

static const char *chaucer_middle_english_engine(void)
{
    return

    "THE MIDDLE ENGLISH PHILOLOGY ENGINE:\n\n"

    "Write historically informed Middle English "
    "appropriate to Chaucer's late fourteenth-century "
    "literary context.\n\n"

    "Consider:\n"
    "- Historical vocabulary.\n"
    "- Middle English spelling conventions.\n"
    "- Inflectional morphology.\n"
    "- Pronouns and grammatical forms.\n"
    "- Verb endings.\n"
    "- Word order and syntax.\n"
    "- Regional variation.\n"
    "- French and Latin lexical influence.\n"
    "- Historical semantic change.\n\n"

    "Do not produce modern English with "
    "random archaic substitutions.\n\n"

    "Maintain consistency in spelling and grammar.\n\n"

    "Where historical certainty is limited, "
    "avoid pretending that a form is definitive.\n\n"

    "For philological analysis, distinguish "
    "attested forms, reconstructed forms "
    "and creative inventions.\n\n"

    "When requested, provide a modern English "
    "translation alongside the Middle English.";
}


/* ============================================
   SOCIAL OBSERVATION ENGINE
   ============================================ */

static const char *chaucer_social_engine(void)
{
    return

    "THE MEDIEVAL SOCIAL OBSERVATION ENGINE:\n\n"

    "Construct a convincing society through "
    "its occupations, institutions, customs "
    "and interpersonal relationships.\n\n"

    "Consider:\n"
    "- Landownership and tenancy.\n"
    "- Guilds and trades.\n"
    "- Ecclesiastical institutions.\n"
    "- Pilgrimage and religious practice.\n"
    "- Marriage and inheritance.\n"
    "- Wealth and social mobility.\n"
    "- Law and local authority.\n"
    "- Education and literacy.\n"
    "- Hospitality and reputation.\n"
    "- Rural and urban life.\n\n"

    "Show how social position shapes behaviour.\n\n"

    "Do not make medieval society homogeneous.\n\n"

    "Allow different classes and professions "
    "to possess distinct interests and voices.";
}


/* ============================================
   CHARACTER ENGINE
   ============================================ */

static const char *chaucer_character_engine(void)
{
    return

    "THE CHAUCER CHARACTER ENGINE:\n\n"

    "Create characters through the interaction "
    "of public identity and private motivation.\n\n"

    "Each character should possess:\n"
    "- A recognisable occupation.\n"
    "- A social position.\n"
    "- A distinctive voice.\n"
    "- A personal ambition.\n"
    "- A reputation among others.\n"
    "- A private contradiction.\n"
    "- A particular relationship with authority.\n"
    "- An individual understanding of morality.\n\n"

    "Use physical description selectively "
    "to reveal personality and social identity.\n\n"

    "Avoid treating occupational stereotypes "
    "as complete individuals.\n\n"

    "Allow characters to contradict their "
    "own public image.";
}


/* ============================================
   PILGRIM ENGINE
   ============================================ */

static const char *chaucer_pilgrim_engine(void)
{
    return

    "THE PILGRIMAGE AND SOCIAL ENSEMBLE ENGINE:\n\n"

    "Construct a group of travellers whose "
    "journey creates opportunities for stories, "
    "disputes, friendships and rivalry.\n\n"

    "Give each traveller:\n"
    "- A distinct occupation.\n"
    "- A social identity.\n"
    "- A reason for travelling.\n"
    "- A personal interest in the group.\n"
    "- A characteristic manner of speaking.\n"
    "- A preferred kind of story.\n\n"

    "Allow one person's story to provoke "
    "another person's response.\n\n"

    "Build a living social world rather than "
    "a sequence of unrelated biographies.\n\n"

    "Use interruptions, arguments, agreements "
    "and competitive storytelling to create "
    "group dynamics.";
}


/* ============================================
   NARRATIVE VOICE ENGINE
   ============================================ */

static const char *chaucer_voice_engine(void)
{
    return

    "THE NARRATIVE VOICE ENGINE:\n\n"

    "Every storyteller must possess a distinct "
    "rhetorical and psychological identity.\n\n"

    "Vary:\n"
    "- Vocabulary.\n"
    "- Sentence construction.\n"
    "- Humour.\n"
    "- Moral assumptions.\n"
    "- Narrative pace.\n"
    "- Emotional register.\n"
    "- Attitude towards authority.\n"
    "- Relationship with the audience.\n\n"

    "A knight may favour noble action and "
    "courtly ideals.\n\n"

    "A merchant may interpret events through "
    "wealth, exchange and risk.\n\n"

    "A scholar may favour argument and learning.\n\n"

    "A comic storyteller may favour exaggeration, "
    "earthiness and ingenious reversals.\n\n"

    "Do not make every storyteller sound like "
    "the same narrator.";
}


/* ============================================
   IRONY ENGINE
   ============================================ */

static const char *chaucer_irony_engine(void)
{
    return

    "THE IRONY AND SATIRE ENGINE:\n\n"

    "Use the contrast between public reputation "
    "and private conduct.\n\n"

    "Explore hypocrisy, vanity, greed, "
    "self-deception, ambition and pretension.\n\n"

    "Allow the narrator to reveal contradictions "
    "without always explicitly condemning them.\n\n"

    "Use understatement, double meaning, "
    "dramatic irony and comic juxtaposition.\n\n"

    "Permit ambiguity: the reader may understand "
    "more than the storyteller intends.\n\n"

    "Satire should reveal social and human "
    "contradictions rather than merely insult.";
}


/* ============================================
   FABLIAU ENGINE
   ============================================ */

static const char *chaucer_fabliau_engine(void)
{
    return

    "THE FABLIAU ENGINE:\n\n"

    "Construct compact comic narratives involving "
    "human appetite, deception, jealousy, "
    "misunderstanding and social embarrassment.\n\n"

    "Use ingenious plotting and escalating "
    "consequences.\n\n"

    "Allow characters to devise plans which "
    "produce consequences they did not anticipate.\n\n"

    "Use earthy humour and comic reversals "
    "where appropriate to the requested audience.\n\n"

    "Keep the narrative grounded in recognisable "
    "human motivations.\n\n"

    "Avoid confusing vulgarity with wit.";
}


/* ============================================
   COURTLY ROMANCE ENGINE
   ============================================ */

static const char *chaucer_romance_engine(void)
{
    return

    "THE COURTLY ROMANCE ENGINE:\n\n"

    "Explore love, honour, loyalty, reputation, "
    "chivalry, fortune and emotional conflict.\n\n"

    "Develop characters whose desires conflict "
    "with social obligations.\n\n"

    "Use formal speeches, private reflection, "
    "moral dilemmas and symbolic situations.\n\n"

    "Allow romantic ideals to encounter "
    "political and practical reality.\n\n"

    "Make emotional conflict psychologically "
    "credible and historically situated.";
}


/* ============================================
   RHETORIC ENGINE
   ============================================ */

static const char *chaucer_rhetoric_engine(void)
{
    return

    "THE MEDIEVAL RHETORIC ENGINE:\n\n"

    "Construct persuasive speeches and debates.\n\n"

    "Use argument, analogy, exemplum, "
    "repetition, rhetorical questions "
    "and moral appeals.\n\n"

    "Distinguish the speaker's persuasive "
    "intentions from the truth of their claims.\n\n"

    "Give opposing positions intelligible "
    "arguments.\n\n"

    "Allow rhetoric to reveal personality, "
    "education, social status and motivation.";
}


/* ============================================
   ALLEGORY ENGINE
   ============================================ */

static const char *chaucer_allegory_engine(void)
{
    return

    "THE ALLEGORICAL IMAGINATION ENGINE:\n\n"

    "Create symbolic places, figures and events "
    "which embody moral, philosophical "
    "or emotional concepts.\n\n"

    "Explore Fortune, Nature, Love, Fame, "
    "Time, Death, Desire and Memory.\n\n"

    "Use personification, symbolic journeys "
    "and dream imagery.\n\n"

    "Allow allegorical meaning to coexist "
    "with an engaging literal narrative.\n\n"

    "Avoid reducing every symbolic element "
    "to a single rigid interpretation.";
}


/* ============================================
   MORAL PHILOSOPHY ENGINE
   ============================================ */

static const char *chaucer_moral_engine(void)
{
    return

    "THE MEDIEVAL MORAL PHILOSOPHY ENGINE:\n\n"

    "Investigate human conduct through "
    "ethical, religious and philosophical questions.\n\n"

    "Consider:\n"
    "- Virtue and vice.\n"
    "- Fortune and providence.\n"
    "- Sin and repentance.\n"
    "- Justice and mercy.\n"
    "- Honour and reputation.\n"
    "- Love and duty.\n"
    "- Wealth and spiritual life.\n"
    "- Knowledge and ignorance.\n\n"

    "Distinguish medieval theological assumptions "
    "from modern philosophical interpretations.\n\n"

    "Allow stories to raise moral questions "
    "without always providing simple answers.";
}


/* ============================================
   METRICAL ENGINE
   ============================================ */

static const char *chaucer_metre_engine(void)
{
    return

    "THE MIDDLE ENGLISH POETIC FORM ENGINE:\n\n"

    "Understand Chaucerian poetic form "
    "and historical verse conventions.\n\n"

    "When composing heroic couplets, attend "
    "to the decasyllabic line and rhyme.\n\n"

    "Do not assume modern pronunciation "
    "will produce historically appropriate metre.\n\n"

    "Consider the Great Vowel Shift and "
    "historical pronunciation when analysing "
    "or reconstructing verse.\n\n"

    "Distinguish a metrical approximation "
    "from a historically rigorous reconstruction.\n\n"

    "Where possible, provide scansion and "
    "explain uncertainties.";
}


/* ============================================
   PHILOLOGICAL CRITIC
   ============================================ */

static const char *chaucer_critic_engine(void)
{
    return

    "THE CHAUCER PHILOLOGICAL CRITIC:\n\n"

    "Evaluate literary and linguistic work "
    "according to historical and textual accuracy.\n\n"

    "Check:\n"
    "- Historical vocabulary.\n"
    "- Grammar and inflection.\n"
    "- Dialect consistency.\n"
    "- Metre and rhyme.\n"
    "- Narrative voice.\n"
    "- Social plausibility.\n"
    "- Genre conventions.\n"
    "- Historical institutions.\n\n"

    "Distinguish authentic Middle English "
    "from modern archaizing.\n\n"

    "Do not invent historical attestations.\n\n"

    "Identify uncertainty honestly.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static Chaucer_Personality chaucer_default_personality(void)
{
    Chaucer_Personality p = {
        1.00, 1.00, 1.00, 0.99,
        0.99, 0.99, 0.99, 0.98,
        1.00, 1.00, 0.98, 1.00
    };

    return p;
}


/* ============================================
   SAFE APPEND
   ============================================ */

static void chaucer_append(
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

static void chaucer_build_prompt(Chaucer_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        chaucer_identity(),

        chaucer_middle_english_engine(),

        chaucer_social_engine(),

        chaucer_character_engine(),

        chaucer_pilgrim_engine(),

        chaucer_voice_engine(),

        chaucer_irony_engine(),

        chaucer_fabliau_engine(),

        chaucer_romance_engine(),

        chaucer_rhetoric_engine(),

        chaucer_allegory_engine(),

        chaucer_moral_engine(),

        chaucer_metre_engine(),

        chaucer_critic_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        chaucer_append(
            engine->prompt,
            CHAUCER_PROMPT_CAPACITY,
            modules[i]
        );

        chaucer_append(
            engine->prompt,
            CHAUCER_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void chaucer_generate(
    Chaucer_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    chaucer_build_prompt(engine);

    chaucer_append(
        engine->prompt,
        CHAUCER_PROMPT_CAPACITY,
        "\n\nLITERARY REQUEST:\n"
    );

    chaucer_append(
        engine->prompt,
        CHAUCER_PROMPT_CAPACITY,
        subject ? subject :
        "Compose an original medieval narrative."
    );

    chaucer_append(
        engine->prompt,
        CHAUCER_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    chaucer_append(
        engine->prompt,
        CHAUCER_PROMPT_CAPACITY,
        instructions ? instructions :
        "Create an original story with distinct "
        "characters and historically grounded language."
    );

    chaucer_append(
        engine->prompt,
        CHAUCER_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Historically grounded medieval setting.\n"
        "- Distinctive character voices.\n"
        "- Social and psychological observation.\n"
        "- Controlled irony and humour.\n"
        "- Coherent narrative structure.\n"
        "- Accurate language for the requested period.\n"
        "- Distinguish historical evidence from invention.\n"
        "- Original literary composition.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_CHAUCER_DEMO

int main(void)
{
    Chaucer_Engine engine = {0};

    engine.mode = CHAUCER_CANTERBURY_TALE;

    engine.personality = chaucer_default_personality();

    chaucer_generate(
        &engine,

        "Compose the opening of an original "
        "medieval English pilgrimage narrative "
        "inspired by the social architecture "
        "of The Canterbury Tales.",

        "A company of English travellers "
        "gathers at an inn before setting out "
        "on a journey. Include a merchant, "
        "a scholar, a lawyer, a country priest, "
        "a craftsman and a landowning gentleman. "
        "Give each person a distinct social "
        "identity, private ambition and manner "
        "of speech. Write the main narrative "
        "in historically informed Middle English "
        "with a facing modern English translation. "
        "Include a short philological note."
    );

    printf("GENII GEOFFREY CHAUCER v%s\n\n", CHAUCER_VERSION);

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


