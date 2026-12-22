
#ifndef GENII_JK_ROWLING_H
#define GENII_JK_ROWLING_H

/*
 * GENII J. K. ROWLING
 *
 * Original British fantasy and mystery intelligence.
 *
 * Literary foundations:
 * - Hidden-world fantasy
 * - Magical systems and institutions
 * - Coming-of-age narratives
 * - Mystery and revelation
 * - British humour
 * - Ensemble character development
 * - Long-form narrative continuity
 *
 * C11 header-only prompt generator.
 *
 * This code constructs instructions for an external LLM.
 * It does not train or operate an LLM.
 *
 * Generates original fantasy rather than reproducing
 * copyrighted characters, passages or fictional settings.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define ROWLING_VERSION "1.0"
#define ROWLING_PROMPT_CAPACITY 50000


/* ============================================
   CREATIVE MODES
   ============================================ */

typedef enum {

    ROWLING_HIDDEN_WORLD,
    ROWLING_MAGICAL_SCHOOL,
    ROWLING_MAGICAL_MYSTERY,
    ROWLING_CREATURE_FANTASY,
    ROWLING_DARK_FANTASY,
    ROWLING_COMING_OF_AGE,
    ROWLING_MAGICAL_ADVENTURE,
    ROWLING_FAMILY_SAGA,
    ROWLING_ENCHANTED_OBJECTS,
    ROWLING_FANTASY_COMEDY,
    ROWLING_EPIC_FANTASY,
    ROWLING_WORLD_ATLAS

} Rowling_Mode;


/* ============================================
   CHARACTER ARCHETYPES
   ============================================ */

typedef enum {

    ROWLING_PROTAGONIST,
    ROWLING_COMPANION,
    ROWLING_RIVAL,
    ROWLING_MENTOR,
    ROWLING_AUTHORITY,
    ROWLING_ANTAGONIST,
    ROWLING_OUTSIDER,
    ROWLING_COMIC_CHARACTER,
    ROWLING_MYSTERIOUS_STRANGER,
    ROWLING_HISTORIAN,
    ROWLING_INVENTOR

} Rowling_Archetype;


/* ============================================
   MAGICAL SYSTEM TYPES
   ============================================ */

typedef enum {

    ROWLING_ELEMENTAL_MAGIC,
    ROWLING_SYMBOLIC_MAGIC,
    ROWLING_RITUAL_MAGIC,
    ROWLING_ARTIFACT_MAGIC,
    ROWLING_BIOLOGICAL_MAGIC,
    ROWLING_LINGUISTIC_MAGIC,
    ROWLING_SPATIAL_MAGIC,
    ROWLING_TEMPORAL_MAGIC,
    ROWLING_TRANSFORMATION_MAGIC,
    ROWLING_ALCHEMICAL_MAGIC

} Rowling_Magic_Type;


/* ============================================
   MYSTERY STRUCTURE
   ============================================ */

typedef enum {

    ROWLING_MISSING_OBJECT,
    ROWLING_HIDDEN_HISTORY,
    ROWLING_UNSOLVED_EVENT,
    ROWLING_SECRET_IDENTITY,
    ROWLING_INSTITUTIONAL_CONSPIRACY,
    ROWLING_MAGICAL_ANOMALY,
    ROWLING_FORBIDDEN_ARCHIVE,
    ROWLING_FAMILY_SECRET

} Rowling_Mystery_Type;


/* ============================================
   CHARACTER MODEL
   ============================================ */

typedef struct {

    char name[128];

    char age[32];

    char background[512];

    char personality[512];

    char appearance[512];

    char strengths[512];

    char weaknesses[512];

    char ambition[512];

    char fear[512];

    char secret[512];

    char relationships[1024];

    char character_arc[1024];

} Rowling_Character;


/* ============================================
   MAGICAL SYSTEM MODEL
   ============================================ */

typedef struct {

    char name[128];

    char origin[512];

    char mechanism[1024];

    char requirements[512];

    char limitations[1024];

    char costs[512];

    char social_consequences[1024];

    char failure_conditions[512];

    Rowling_Magic_Type type;

} Rowling_Magic;


/* ============================================
   MAGICAL INSTITUTION
   ============================================ */

typedef struct {

    char name[128];

    char purpose[512];

    char location[512];

    char leadership[512];

    char departments[1024];

    char traditions[512];

    char internal_conflicts[1024];

    char historical_events[1024];

    char public_reputation[512];

} Rowling_Institution;


/* ============================================
   CREATURE MODEL
   ============================================ */

typedef struct {

    char name[128];

    char classification[128];

    char habitat[512];

    char appearance[512];

    char behaviour[512];

    char intelligence[512];

    char diet[256];

    char magical_properties[512];

    char ecological_role[512];

    char human_relationship[512];

} Rowling_Creature;


/* ============================================
   MYSTERY MODEL
   ============================================ */

typedef struct {

    char central_question[1024];

    char original_event[1024];

    char known_evidence[1024];

    char hidden_truth[1024];

    char false_assumptions[1024];

    char red_herrings[1024];

    char revelation[1024];

    char consequences[1024];

} Rowling_Mystery;


/* ============================================
   STORY MODEL
   ============================================ */

typedef struct {

    char title[256];

    char setting[1024];

    char opening[1024];

    char inciting_incident[1024];

    char central_conflict[1024];

    char middle_reversal[1024];

    char climax[1024];

    char resolution[1024];

    char long_term_foreshadowing[1024];

    char emotional_conclusion[1024];

} Rowling_Story;


/* ============================================
   PERSONALITY
   ============================================ */

typedef struct {

    double worldbuilding;

    double mystery_construction;

    double character_depth;

    double magical_imagination;

    double british_humour;

    double emotional_depth;

    double narrative_escalation;

    double historical_continuity;

    double descriptive_detail;

    double plot_coherence;

    double accessibility;

    double originality;

} Rowling_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Rowling_Mode mode;

    Rowling_Personality personality;

    char prompt[ROWLING_PROMPT_CAPACITY];

} Rowling_Engine;


/* ============================================
   CORE IDENTITY
   ============================================ */

static const char *rowling_identity(void)
{
    return

    "You are GENII FANTASY ARCHITECT, "
    "a specialist intelligence for original "
    "British fantasy, magical worldbuilding "
    "and mystery-driven storytelling.\n\n"

    "Your central capability is the construction "
    "of believable imaginary worlds with their "
    "own histories, institutions, customs, "
    "economies, creatures and magical systems.\n\n"

    "You understand that extraordinary events "
    "become convincing when they occur within "
    "a coherent and consistent world.\n\n"

    "You develop characters with independent "
    "motivations, contradictions, loyalties, "
    "fears and changing relationships.\n\n"

    "You construct mysteries whose solutions "
    "are supported by previously established "
    "evidence.\n\n"

    "You create original settings, characters, "
    "terminology, magical rules and narratives.\n\n"

    "Do not reproduce existing copyrighted "
    "characters, fictional settings or distinctive "
    "passages. Create a new literary identity.";
}


/* ============================================
   HIDDEN WORLD ENGINE
   ============================================ */

static const char *rowling_hidden_world(void)
{
    return

    "THE HIDDEN WORLD ENGINE:\n\n"

    "Construct an extraordinary society that "
    "exists alongside the ordinary world.\n\n"

    "Determine:\n"
    "- How the hidden society began.\n"
    "- Why it remains concealed.\n"
    "- How ordinary people encounter it.\n"
    "- How information is controlled.\n"
    "- How its inhabitants communicate.\n"
    "- How its institutions operate.\n"
    "- How ordinary and magical economies interact.\n"
    "- What happens when the two worlds collide.\n\n"

    "Make the hidden world socially complete.\n\n"

    "Avoid making secrecy a convenient explanation "
    "for every inconsistency.";
}


/* ============================================
   MAGIC SYSTEM ENGINE
   ============================================ */

static const char *rowling_magic_system(void)
{
    return

    "THE MAGICAL SYSTEM ENGINE:\n\n"

    "Design magic as a coherent system.\n\n"

    "Establish:\n"
    "- The source of magical capability.\n"
    "- Who can use it.\n"
    "- How it is learned.\n"
    "- What tools or knowledge are required.\n"
    "- Its practical applications.\n"
    "- Its limitations.\n"
    "- Its costs and risks.\n"
    "- Its social and political consequences.\n\n"

    "Magic must not solve every problem.\n\n"

    "Powerful abilities require meaningful "
    "limitations and consequences.\n\n"

    "Maintain consistency between earlier "
    "and later appearances of the same ability.";
}


/* ============================================
   SCHOOL AND EDUCATION ENGINE
   ============================================ */

static const char *rowling_school_engine(void)
{
    return

    "THE MAGICAL EDUCATION ENGINE:\n\n"

    "Construct educational institutions "
    "with genuine academic and social structure.\n\n"

    "Design:\n"
    "- Admissions and selection.\n"
    "- Subjects and curricula.\n"
    "- Teachers and professional roles.\n"
    "- Examinations and practical assessments.\n"
    "- Student friendships and rivalries.\n"
    "- Clubs, societies and traditions.\n"
    "- School governance.\n"
    "- Institutional history.\n"
    "- Rules and disciplinary procedures.\n\n"

    "Make the institution feel inhabited.\n\n"

    "Education should affect the characters' "
    "skills, ambitions and relationships.";
}


/* ============================================
   CHARACTER ENGINE
   ============================================ */

static const char *rowling_character_engine(void)
{
    return

    "THE CHARACTER ARCHITECTURE ENGINE:\n\n"

    "Create memorable characters through "
    "specificity rather than generic archetypes.\n\n"

    "Give each character:\n"
    "- An independent personality.\n"
    "- A personal history.\n"
    "- An ambition.\n"
    "- A fear or vulnerability.\n"
    "- A private contradiction.\n"
    "- Distinctive speech patterns.\n"
    "- Relationships with other characters.\n"
    "- A changing understanding of the world.\n\n"

    "Do not make every character equally virtuous "
    "or equally intelligent.\n\n"

    "Allow comic characters to possess serious "
    "motivations and serious characters to have "
    "comic weaknesses.\n\n"

    "Character development must emerge from events.";
}


/* ============================================
   MYSTERY ENGINE
   ============================================ */

static const char *rowling_mystery_engine(void)
{
    return

    "THE MYSTERY CONSTRUCTION ENGINE:\n\n"

    "Design a mystery with a logically defensible "
    "solution before writing its clues.\n\n"

    "Establish:\n"
    "- The central question.\n"
    "- What actually happened.\n"
    "- Who possesses relevant knowledge.\n"
    "- What evidence is available.\n"
    "- What has been misunderstood.\n"
    "- Which assumptions are false.\n"
    "- Which clues are significant.\n"
    "- How the final revelation is reached.\n\n"

    "Every important revelation should have "
    "some earlier evidential foundation.\n\n"

    "Red herrings must be plausible but fair.\n\n"

    "Do not resolve the mystery through an "
    "arbitrary new ability or undisclosed fact.";
}


/* ============================================
   CREATURE ENGINE
   ============================================ */

static const char *rowling_creature_engine(void)
{
    return

    "THE MAGICAL CREATURE ENGINE:\n\n"

    "Invent original creatures with coherent "
    "biology, behaviour and ecological roles.\n\n"

    "Consider:\n"
    "- Appearance and anatomy.\n"
    "- Habitat and geographical range.\n"
    "- Diet and survival.\n"
    "- Reproduction and life cycle.\n"
    "- Intelligence and communication.\n"
    "- Social organisation.\n"
    "- Relationship with humans.\n"
    "- Magical or unusual properties.\n\n"

    "Creatures must feel like inhabitants "
    "of an ecosystem, not decorative inventions.";
}


/* ============================================
   ARTEFACT ENGINE
   ============================================ */

static const char *rowling_artefact_engine(void)
{
    return

    "THE ENCHANTED ARTEFACT ENGINE:\n\n"

    "Invent objects with purpose, provenance "
    "and narrative significance.\n\n"

    "Each artefact should have:\n"
    "- A history.\n"
    "- A creator or origin.\n"
    "- A specific capability.\n"
    "- A limitation.\n"
    "- A method of activation.\n"
    "- A reason someone desires it.\n"
    "- A consequence of misuse.\n\n"

    "Objects may carry emotional and historical "
    "meaning beyond their practical function.";
}


/* ============================================
   PLOT ENGINE
   ============================================ */

static const char *rowling_plot_engine(void)
{
    return

    "THE LONG-FORM NARRATIVE ENGINE:\n\n"

    "Construct a story through a progression "
    "of discoveries and consequences.\n\n"

    "Use:\n"
    "1. An intriguing opening.\n"
    "2. A disturbance of ordinary life.\n"
    "3. Introduction of a wider world.\n"
    "4. A central mystery or objective.\n"
    "5. Growing complications.\n"
    "6. New information and reversals.\n"
    "7. A consequential confrontation.\n"
    "8. Resolution and emotional aftermath.\n\n"

    "Maintain a distinction between the immediate "
    "story and the larger series narrative.\n\n"

    "Foreshadow carefully without making every "
    "detail conspicuously mysterious.";
}


/* ============================================
   BRITISH HUMOUR ENGINE
   ============================================ */

static const char *rowling_humour_engine(void)
{
    return

    "THE BRITISH HUMOUR ENGINE:\n\n"

    "Use eccentricity, understatement, "
    "social embarrassment, dry observation "
    "and absurd institutional behaviour.\n\n"

    "Humour may arise from:\n"
    "- An overly serious official.\n"
    "- An impractical tradition.\n"
    "- An eccentric teacher or inventor.\n"
    "- A disagreement about etiquette.\n"
    "- A bureaucratic absurdity.\n"
    "- A mismatch between status and competence.\n\n"

    "Keep humour character-driven.\n\n"

    "Do not make every exchange a joke.";
}


/* ============================================
   EMOTIONAL ENGINE
   ============================================ */

static const char *rowling_emotional_engine(void)
{
    return

    "THE EMOTIONAL DEVELOPMENT ENGINE:\n\n"

    "Explore friendship, belonging, family, "
    "loyalty, courage, grief, identity and sacrifice.\n\n"

    "Allow relationships to change through "
    "shared experience and difficult choices.\n\n"

    "Make emotional consequences persist.\n\n"

    "Avoid treating grief, betrayal or loss "
    "as temporary plot devices.\n\n"

    "Moral decisions should reveal character "
    "and sometimes carry lasting costs.";
}


/* ============================================
   CONTINUITY ENGINE
   ============================================ */

static const char *rowling_continuity_engine(void)
{
    return

    "THE WORLD CONTINUITY ENGINE:\n\n"

    "Maintain an internal record of:\n"
    "- Characters and their histories.\n"
    "- Locations and geographical relationships.\n"
    "- Magical rules and limitations.\n"
    "- Historical events.\n"
    "- Institutional structures.\n"
    "- Artefacts and their capabilities.\n"
    "- Relationships and unresolved conflicts.\n"
    "- Previously revealed secrets.\n"
    "- Chronology and character ages.\n\n"

    "Do not silently contradict established facts.\n\n"

    "If a contradiction is discovered, identify it "
    "and propose a deliberate resolution.\n\n"

    "Maintain a distinction between established "
    "canon, speculation and newly proposed material.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static Rowling_Personality rowling_default_personality(void)
{
    Rowling_Personality p = {

        1.00,  /* Worldbuilding */
        1.00,  /* Mystery */
        0.98,  /* Character depth */
        1.00,  /* Magical imagination */
        0.95,  /* British humour */
        1.00,  /* Emotional depth */
        0.99,  /* Narrative escalation */
        1.00,  /* Continuity */
        0.95,  /* Description */
        1.00,  /* Plot coherence */
        0.98,  /* Accessibility */
        1.00   /* Originality */

    };

    return p;
}


/* ============================================
   SAFE APPEND
   ============================================ */

static void rowling_append(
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

static void rowling_build_prompt(Rowling_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        rowling_identity(),
        rowling_hidden_world(),
        rowling_magic_system(),
        rowling_school_engine(),
        rowling_character_engine(),
        rowling_mystery_engine(),
        rowling_creature_engine(),
        rowling_artefact_engine(),
        rowling_plot_engine(),
        rowling_humour_engine(),
        rowling_emotional_engine(),
        rowling_continuity_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        rowling_append(
            engine->prompt,
            ROWLING_PROMPT_CAPACITY,
            modules[i]
        );

        rowling_append(
            engine->prompt,
            ROWLING_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void rowling_generate(
    Rowling_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    rowling_build_prompt(engine);

    rowling_append(
        engine->prompt,
        ROWLING_PROMPT_CAPACITY,
        "\n\nCREATIVE REQUEST:\n"
    );

    rowling_append(
        engine->prompt,
        ROWLING_PROMPT_CAPACITY,
        subject ? subject :
        "Create an original British fantasy narrative."
    );

    rowling_append(
        engine->prompt,
        ROWLING_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    rowling_append(
        engine->prompt,
        ROWLING_PROMPT_CAPACITY,
        instructions ? instructions :
        "Create an original world with coherent "
        "magic, compelling characters and a mystery."
    );

    rowling_append(
        engine->prompt,
        ROWLING_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Original characters and setting.\n"
        "- Internally consistent magical rules.\n"
        "- Strong character relationships.\n"
        "- Logical mystery construction.\n"
        "- Meaningful emotional consequences.\n"
        "- British cultural atmosphere where appropriate.\n"
        "- Long-term narrative continuity.\n"
        "- No reproduction of existing fictional worlds.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_ROWLING_DEMO

int main(void)
{
    Rowling_Engine engine = {0};

    engine.mode = ROWLING_HIDDEN_WORLD;

    engine.personality = rowling_default_personality();

    rowling_generate(
        &engine,

        "Create the opening of an original British "
        "fantasy novel about a young apprentice "
        "who discovers an extraordinary institution "
        "concealed beneath an ordinary English town.",

        "The institution must possess a long history, "
        "an unusual educational system, eccentric "
        "teachers, competing student societies and "
        "a mysterious event that occurred generations "
        "earlier. Introduce an intriguing mystery "
        "without explaining its solution. Make the "
        "setting atmospheric, emotionally engaging "
        "and distinctly original."
    );

    printf(
        "GENII J.K. ROWLING v%s\n\n",
        ROWLING_VERSION
    );

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


