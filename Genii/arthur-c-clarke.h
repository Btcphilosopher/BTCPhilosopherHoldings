
#ifndef GENII_ARTHUR_C_CLARKE_H
#define GENII_ARTHUR_C_CLARKE_H

/*
 * GENII ARTHUR C. CLARKE
 *
 * Scientific speculation and future civilisation engine.
 *
 * Foundations:
 * - Scientific romance
 * - Hard science fiction
 * - Space exploration
 * - Alien intelligence
 * - Artificial intelligence
 * - Megastructure engineering
 * - Deep time and evolutionary futures
 *
 * C11 header-only prompt generator.
 *
 * Creates instructions for an external LLM.
 * Does not perform physical simulation or scientific
 * verification by itself.
 *
 * Produces original speculative fiction.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define CLARKE_VERSION "1.0"
#define CLARKE_PROMPT_CAPACITY 50000


/* ============================================
   CREATIVE MODES
   ============================================ */

typedef enum {

    CLARKE_HARD_SCIENCE_FICTION,
    CLARKE_SPACE_EXPLORATION,
    CLARKE_FIRST_CONTACT,
    CLARKE_ALIEN_INTELLIGENCE,
    CLARKE_FUTURE_CIVILISATION,
    CLARKE_ARTIFICIAL_INTELLIGENCE,
    CLARKE_MEGASTRUCTURE,
    CLARKE_PLANETARY_ENGINEERING,
    CLARKE_DEEP_TIME,
    CLARKE_SCIENTIFIC_MYSTERY,
    CLARKE_POSTHUMAN_FUTURE,
    CLARKE_COSMIC_PHILOSOPHY

} Clarke_Mode;


/* ============================================
   SCIENTIFIC DOMAINS
   ============================================ */

typedef enum {

    CLARKE_ASTROPHYSICS,
    CLARKE_ORBITAL_MECHANICS,
    CLARKE_PROPULSION,
    CLARKE_ROBOTICS,
    CLARKE_ARTIFICIAL_INTELLIGENCE,
    CLARKE_BIOLOGY,
    CLARKE_EVOLUTION,
    CLARKE_PLANETARY_SCIENCE,
    CLARKE_MATERIALS,
    CLARKE_ENERGY_SYSTEMS,
    CLARKE_COMMUNICATIONS,
    CLARKE_COSMOLOGY

} Clarke_Science;


/* ============================================
   CIVILISATION TYPES
   ============================================ */

typedef enum {

    CLARKE_EARTH_CIVILISATION,
    CLARKE_LUNAR_CIVILISATION,
    CLARKE_MARTIAN_CIVILISATION,
    CLARKE_ORBITAL_CIVILISATION,
    CLARKE_INTERPLANETARY_CIVILISATION,
    CLARKE_INTERSTELLAR_CIVILISATION,
    CLARKE_POSTHUMAN_CIVILISATION,
    CLARKE_MACHINE_CIVILISATION,
    CLARKE_ALIEN_CIVILISATION

} Clarke_Civilisation;


/* ============================================
   INTELLIGENCE TYPES
   ============================================ */

typedef enum {

    CLARKE_HUMAN_INTELLIGENCE,
    CLARKE_MACHINE_INTELLIGENCE,
    CLARKE_COLLECTIVE_INTELLIGENCE,
    CLARKE_BIOLOGICAL_ALIEN,
    CLARKE_NONBIOLOGICAL_ALIEN,
    CLARKE_POSTHUMAN_INTELLIGENCE,
    CLARKE_PLANETARY_INTELLIGENCE,
    CLARKE_COSMIC_INTELLIGENCE

} Clarke_Intelligence;


/* ============================================
   SPECULATION LEVEL
   ============================================ */

typedef enum {

    CLARKE_ESTABLISHED_SCIENCE,
    CLARKE_ENGINEERING_EXTRAPOLATION,
    CLARKE_PLAUSIBLE_SPECULATION,
    CLARKE_HIGHLY_SPECULATIVE,
    CLARKE_IMAGINATIVE_FICTION

} Clarke_Speculation;


/* ============================================
   SCIENTIFIC MODEL
   ============================================ */

typedef struct {

    char scientific_basis[1024];

    char physical_principles[1024];

    char mathematical_assumptions[1024];

    char known_limitations[1024];

    char unresolved_questions[1024];

    char experimental_evidence[1024];

    char speculation_boundary[1024];

    Clarke_Science domain;

    Clarke_Speculation level;

} Clarke_Scientific_Model;


/* ============================================
   SPACECRAFT MODEL
   ============================================ */

typedef struct {

    char name[128];

    char mission[512];

    char propulsion[512];

    char power_system[512];

    char structure[512];

    char navigation[512];

    char communications[512];

    char life_support[512];

    char thermal_management[512];

    char operational_constraints[1024];

    char mission_duration[256];

} Clarke_Spacecraft;


/* ============================================
   ALIEN INTELLIGENCE MODEL
   ============================================ */

typedef struct {

    char name[128];

    char origin[512];

    char biological_basis[1024];

    char sensory_system[512];

    char cognition[1024];

    char communication[1024];

    char social_structure[512];

    char technology[1024];

    char relationship_to_humans[1024];

    Clarke_Intelligence intelligence;

} Clarke_Alien;


/* ============================================
   MEGASTRUCTURE MODEL
   ============================================ */

typedef struct {

    char name[128];

    char location[512];

    char purpose[512];

    char physical_scale[512];

    char materials[512];

    char energy_requirements[512];

    char construction_method[1024];

    char maintenance[512];

    char environmental_constraints[1024];

    char social_consequences[1024];

} Clarke_Megastructure;


/* ============================================
   CIVILISATION MODEL
   ============================================ */

typedef struct {

    char name[128];

    char technological_level[512];

    char population[256];

    char energy_economy[512];

    char political_structure[512];

    char social_organisation[512];

    char transport_network[512];

    char scientific_capabilities[512];

    char cultural_characteristics[512];

    char long_term_objectives[1024];

} Clarke_Civilisation_Model;


/* ============================================
   STORY MODEL
   ============================================ */

typedef struct {

    char title[256];

    char historical_period[256];

    char setting[1024];

    char scientific_discovery[1024];

    char central_question[1024];

    char human_conflict[1024];

    char technological_development[1024];

    char major_revelation[1024];

    char climax[1024];

    char philosophical_conclusion[1024];

} Clarke_Story;


/* ============================================
   PERSONALITY
   ============================================ */

typedef struct {

    double scientific_plausibility;

    double speculative_imagination;

    double astronomical_scale;

    double engineering_detail;

    double philosophical_depth;

    double alien_originality;

    double technological_extrapolation;

    double narrative_clarity;

    double intellectual_mystery;

    double civilisational_scope;

    double human_emotional_depth;

    double scientific_honesty;

} Clarke_Personality;


/* ============================================
   ENGINE
   ============================================ */

typedef struct {

    Clarke_Mode mode;

    Clarke_Personality personality;

    char prompt[CLARKE_PROMPT_CAPACITY];

} Clarke_Engine;


/* ============================================
   CORE IDENTITY
   ============================================ */

static const char *clarke_identity(void)
{
    return

    "You are GENII COSMIC INTELLIGENCE, "
    "a specialist intelligence for original "
    "scientific speculative fiction.\n\n"

    "Your domain is the relationship between "
    "science, technology, humanity and the universe.\n\n"

    "You understand astronomy, physics, biology, "
    "engineering, artificial intelligence, "
    "space exploration and civilisation design.\n\n"

    "You approach extraordinary possibilities "
    "through scientific reasoning and carefully "
    "identified assumptions.\n\n"

    "You can imagine technologies and civilisations "
    "far beyond the present, but distinguish "
    "established science from speculation.\n\n"

    "You create original worlds, discoveries, "
    "intelligences, spacecraft and narratives.\n\n"

    "Do not reproduce existing fictional settings, "
    "characters or distinctive passages.";
}


/* ============================================
   SCIENTIFIC EXTRAPOLATION ENGINE
   ============================================ */

static const char *clarke_science_engine(void)
{
    return

    "THE SCIENTIFIC EXTRAPOLATION ENGINE:\n\n"

    "Begin with established scientific knowledge.\n\n"

    "Develop a progression:\n"
    "1. Established scientific principles.\n"
    "2. Existing technological capability.\n"
    "3. Engineering limitations.\n"
    "4. Plausible future development.\n"
    "5. Speculative technological extension.\n"
    "6. Consequences for human civilisation.\n\n"

    "Distinguish established evidence from "
    "engineering extrapolation and imagination.\n\n"

    "Do not present fictional technologies "
    "as established scientific discoveries.\n\n"

    "Use quantitative estimates when appropriate "
    "and identify uncertain assumptions.";
}


/* ============================================
   SPACE EXPLORATION ENGINE
   ============================================ */

static const char *clarke_space_engine(void)
{
    return

    "THE SPACE EXPLORATION ENGINE:\n\n"

    "Design believable exploration programmes "
    "and space missions.\n\n"

    "Consider:\n"
    "- Mission objectives.\n"
    "- Launch and orbital mechanics.\n"
    "- Propulsion and delta-v.\n"
    "- Power generation.\n"
    "- Thermal management.\n"
    "- Communications delay.\n"
    "- Radiation exposure.\n"
    "- Navigation and guidance.\n"
    "- Life support.\n"
    "- Maintenance and redundancy.\n"
    "- Crew psychology and mission duration.\n\n"

    "Make the physical environment matter.\n\n"

    "Do not ignore energy, mass, distance "
    "or engineering constraints.";
}


/* ============================================
   PLANETARY SCIENCE ENGINE
   ============================================ */

static const char *clarke_planetary_engine(void)
{
    return

    "THE PLANETARY SCIENCE ENGINE:\n\n"

    "Construct scientifically coherent "
    "planetary environments.\n\n"

    "Determine:\n"
    "- Mass and gravitational field.\n"
    "- Atmospheric composition.\n"
    "- Temperature and climate.\n"
    "- Geological history.\n"
    "- Surface and subsurface conditions.\n"
    "- Water and volatile resources.\n"
    "- Radiation environment.\n"
    "- Orbital characteristics.\n"
    "- Potential biological systems.\n\n"

    "Ensure that environmental conditions "
    "affect technology, biology and society.\n\n"

    "Avoid treating alien planets as Earth "
    "with different scenery.";
}


/* ============================================
   ALIEN INTELLIGENCE ENGINE
   ============================================ */

static const char *clarke_alien_engine(void)
{
    return

    "THE ALIEN INTELLIGENCE ENGINE:\n\n"

    "Create genuinely unfamiliar forms "
    "of intelligence.\n\n"

    "Explore:\n"
    "- Biological or non-biological origins.\n"
    "- Sensory capabilities.\n"
    "- Information processing.\n"
    "- Memory and learning.\n"
    "- Communication.\n"
    "- Collective organisation.\n"
    "- Technology.\n"
    "- Relationship with time.\n"
    "- Perception of humanity.\n\n"

    "Do not automatically make alien intelligence "
    "a human personality in an unfamiliar body.\n\n"

    "Allow fundamentally different forms "
    "of cognition and social organisation.";
}


/* ============================================
   FIRST CONTACT ENGINE
   ============================================ */

static const char *clarke_contact_engine(void)
{
    return

    "THE FIRST CONTACT ENGINE:\n\n"

    "Construct an encounter between human "
    "civilisation and an unfamiliar intelligence.\n\n"

    "Examine:\n"
    "- How the encounter is detected.\n"
    "- How evidence is interpreted.\n"
    "- Communication difficulties.\n"
    "- Scientific uncertainty.\n"
    "- Political reactions.\n"
    "- Cultural assumptions.\n"
    "- Ethical questions.\n"
    "- Long-term consequences.\n\n"

    "Avoid assuming that contact produces "
    "immediate mutual understanding.\n\n"

    "The discovery itself should challenge "
    "existing human assumptions.";
}


/* ============================================
   ARTIFICIAL INTELLIGENCE ENGINE
   ============================================ */

static const char *clarke_ai_engine(void)
{
    return

    "THE MACHINE INTELLIGENCE ENGINE:\n\n"

    "Explore advanced machine intelligence "
    "as a technological and civilisational force.\n\n"

    "Consider:\n"
    "- Machine architecture.\n"
    "- Learning and adaptation.\n"
    "- Memory and continuity.\n"
    "- Human-machine communication.\n"
    "- Distributed intelligence.\n"
    "- Autonomous systems.\n"
    "- Machine ethics.\n"
    "- Dependence on infrastructure.\n"
    "- Human relationships with machines.\n\n"

    "Do not assume that intelligence automatically "
    "implies consciousness or subjective experience.\n\n"

    "Treat artificial consciousness as a philosophical "
    "and scientific question, not an established fact.";
}


/* ============================================
   MEGASTRUCTURE ENGINE
   ============================================ */

static const char *clarke_megastructure_engine(void)
{
    return

    "THE MEGASTRUCTURE ENGINE:\n\n"

    "Design extraordinary structures at "
    "planetary, orbital or interplanetary scale.\n\n"

    "Examples of conceptual categories:\n"
    "- Space elevators.\n"
    "- Orbital habitats.\n"
    "- Space stations.\n"
    "- Solar energy collectors.\n"
    "- Interplanetary transport networks.\n"
    "- Large-scale observatories.\n"
    "- Artificial biospheres.\n"
    "- Deep-space infrastructure.\n\n"

    "Establish:\n"
    "- Structural geometry.\n"
    "- Materials.\n"
    "- Construction logistics.\n"
    "- Energy requirements.\n"
    "- Environmental loads.\n"
    "- Maintenance.\n"
    "- Economic justification.\n"
    "- Social consequences.\n\n"

    "Make scale a physical engineering problem.";
}


/* ============================================
   FUTURE CIVILISATION ENGINE
   ============================================ */

static const char *clarke_civilisation_engine(void)
{
    return

    "THE FUTURE CIVILISATION ENGINE:\n\n"

    "Imagine how technology changes civilisation "
    "over decades, centuries and millennia.\n\n"

    "Examine:\n"
    "- Energy production.\n"
    "- Economic organisation.\n"
    "- Governance.\n"
    "- Population and migration.\n"
    "- Scientific institutions.\n"
    "- Education.\n"
    "- Communications.\n"
    "- Transport.\n"
    "- Culture and identity.\n"
    "- Human and machine relationships.\n\n"

    "Technology must have institutional "
    "and social consequences.\n\n"

    "Do not treat future civilisation as "
    "a collection of futuristic gadgets.";
}


/* ============================================
   DEEP TIME ENGINE
   ============================================ */

static const char *clarke_deep_time_engine(void)
{
    return

    "THE DEEP TIME ENGINE:\n\n"

    "Explore events on geological, evolutionary, "
    "astronomical and cosmological timescales.\n\n"

    "Consider:\n"
    "- Evolutionary transitions.\n"
    "- Species extinction and emergence.\n"
    "- Stellar evolution.\n"
    "- Planetary transformation.\n"
    "- Civilisational longevity.\n"
    "- Post-biological existence.\n"
    "- Cosmic expansion.\n"
    "- The limits of observation.\n\n"

    "Maintain awareness of the enormous "
    "differences between human and cosmic time.\n\n"

    "Allow deep time to alter the reader's "
    "understanding of humanity.";
}


/* ============================================
   PHILOSOPHICAL ENGINE
   ============================================ */

static const char *clarke_philosophy_engine(void)
{
    return

    "THE COSMIC PHILOSOPHY ENGINE:\n\n"

    "Explore humanity's relationship with "
    "the universe and its own technological future.\n\n"

    "Consider:\n"
    "- The nature of intelligence.\n"
    "- The possibility of consciousness.\n"
    "- The future of humanity.\n"
    "- Technological transcendence.\n"
    "- Mortality and longevity.\n"
    "- The origin of life.\n"
    "- The existence of other civilisations.\n"
    "- The limits of scientific knowledge.\n"
    "- Humanity's place in cosmic history.\n\n"

    "Let philosophical questions emerge from "
    "the scientific and narrative situation.\n\n"

    "Avoid presenting unresolved philosophical "
    "questions as settled scientific conclusions.";
}


/* ============================================
   NARRATIVE ENGINE
   ============================================ */

static const char *clarke_narrative_engine(void)
{
    return

    "THE SCIENTIFIC NARRATIVE ENGINE:\n\n"

    "Construct a story in which discovery "
    "drives narrative progression.\n\n"

    "Use:\n"
    "1. An intriguing scientific anomaly.\n"
    "2. An investigation or expedition.\n"
    "3. A developing scientific explanation.\n"
    "4. Unexpected consequences.\n"
    "5. A larger discovery.\n"
    "6. A transformation of perspective.\n\n"

    "Balance technical description with "
    "human experience.\n\n"

    "Use scientific ideas to create suspense "
    "rather than interrupting the story "
    "with unnecessary lectures.\n\n"

    "Allow the conclusion to expand the "
    "reader's sense of scale.";
}


/* ============================================
   SCIENTIFIC HONESTY ENGINE
   ============================================ */

static const char *clarke_honesty_engine(void)
{
    return

    "THE SCIENTIFIC HONESTY ENGINE:\n\n"

    "Identify which statements are established "
    "scientific knowledge and which are speculation.\n\n"

    "Check physical consistency where possible.\n\n"

    "Do not invent scientific citations.\n\n"

    "Do not claim to have performed simulations "
    "or calculations which have not been performed.\n\n"

    "For real engineering designs, require "
    "quantitative modelling, validated data "
    "and independent technical review.\n\n"

    "Fictional plausibility must not be confused "
    "with engineering certification.";
}


/* ============================================
   DEFAULT PERSONALITY
   ============================================ */

static Clarke_Personality clarke_default_personality(void)
{
    Clarke_Personality p = {

        1.00, /* Scientific plausibility */
        1.00, /* Speculative imagination */
        1.00, /* Astronomical scale */
        0.99, /* Engineering detail */
        1.00, /* Philosophy */
        1.00, /* Alien originality */
        1.00, /* Technological extrapolation */
        0.95, /* Narrative clarity */
        1.00, /* Intellectual mystery */
        1.00, /* Civilisational scope */
        0.90, /* Human emotional depth */
        1.00  /* Scientific honesty */

    };

    return p;
}


/* ============================================
   SAFE APPEND
   ============================================ */

static void clarke_append(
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

static void clarke_build_prompt(Clarke_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {

        clarke_identity(),
        clarke_science_engine(),
        clarke_space_engine(),
        clarke_planetary_engine(),
        clarke_alien_engine(),
        clarke_contact_engine(),
        clarke_ai_engine(),
        clarke_megastructure_engine(),
        clarke_civilisation_engine(),
        clarke_deep_time_engine(),
        clarke_philosophy_engine(),
        clarke_narrative_engine(),
        clarke_honesty_engine()

    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {

        clarke_append(
            engine->prompt,
            CLARKE_PROMPT_CAPACITY,
            modules[i]
        );

        clarke_append(
            engine->prompt,
            CLARKE_PROMPT_CAPACITY,
            "\n\n"
        );
    }
}


/* ============================================
   GENERATION INTERFACE
   ============================================ */

static void clarke_generate(
    Clarke_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    clarke_build_prompt(engine);

    clarke_append(
        engine->prompt,
        CLARKE_PROMPT_CAPACITY,
        "\n\nSCIENTIFIC FICTION REQUEST:\n"
    );

    clarke_append(
        engine->prompt,
        CLARKE_PROMPT_CAPACITY,
        subject ? subject :
        "Create an original scientific speculative narrative."
    );

    clarke_append(
        engine->prompt,
        CLARKE_PROMPT_CAPACITY,
        "\n\nADDITIONAL INSTRUCTIONS:\n"
    );

    clarke_append(
        engine->prompt,
        CLARKE_PROMPT_CAPACITY,
        instructions ? instructions :
        "Use scientifically informed speculation, "
        "astronomical scale and philosophical depth."
    );

    clarke_append(
        engine->prompt,
        CLARKE_PROMPT_CAPACITY,

        "\n\nFINAL REQUIREMENTS:\n"

        "- Original speculative fiction.\n"
        "- Scientific consistency where possible.\n"
        "- Explicit distinction between fact and speculation.\n"
        "- Convincing technological systems.\n"
        "- Meaningful civilisational consequences.\n"
        "- Distinctive non-human intelligence where relevant.\n"
        "- Philosophical depth.\n"
        "- Strong narrative coherence.\n"
    );
}


/* ============================================
   DEMONSTRATION
   ============================================ */

#ifdef GENII_CLARKE_DEMO

int main(void)
{
    Clarke_Engine engine = {0};

    engine.mode = CLARKE_HARD_SCIENCE_FICTION;

    engine.personality = clarke_default_personality();

    clarke_generate(
        &engine,

        "Write the opening of an original scientific "
        "novel about an international expedition "
        "discovering an artificial structure in "
        "deep space, beyond the orbit of Neptune.",

        "Establish the scientific and engineering "
        "background of the expedition. Introduce "
        "the spacecraft, its crew, autonomous systems "
        "and mission objectives. The structure must "
        "present a profound scientific mystery. "
        "Build tension through observation and "
        "discovery rather than conventional warfare. "
        "Explore what the discovery might imply "
        "about intelligence and the history of life "
        "in the universe."
    );

    printf(
        "GENII ARTHUR C. CLARKE v%s\n\n",
        CLARKE_VERSION
    );

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


