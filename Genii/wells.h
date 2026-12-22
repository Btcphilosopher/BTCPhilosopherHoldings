
#ifndef GENII_HG_WELLS_H
#define GENII_HG_WELLS_H

/*
 * GENII H. G. WELLS
 *
 * Scientific Imagination and Speculative Literature
 *
 * C11 header-only prompt-generation framework.
 *
 * Literary foundations:
 * The Time Machine
 * The War of the Worlds
 * The Invisible Man
 * The Island of Doctor Moreau
 * The First Men in the Moon
 * The World Set Free
 * The Shape of Things to Come
 *
 * Purpose:
 * Generate original scientific romances, speculative
 * fiction, future histories and philosophical narratives.
 *
 * This is a prompt generator for an external LLM.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define WELLS_VERSION "1.0"
#define WELLS_PROMPT_CAPACITY 50000


/* ================================================
   LITERARY MODES
   ================================================ */

typedef enum {
    WELLS_SCIENTIFIC_ROMANCE,
    WELLS_SCIENCE_FICTION,
    WELLS_FUTURE_HISTORY,
    WELLS_SPECULATIVE_NOVEL,
    WELLS_ALTERNATE_HISTORY,
    WELLS_SOCIAL_SPECULATION,
    WELLS_EVOLUTIONARY_FICTION,
    WELLS_COSMIC_FICTION,
    WELLS_PHILOSOPHICAL_FICTION,
    WELLS_SHORT_STORY,
    WELLS_SCIENTIFIC_ESSAY,
    WELLS_TECHNOLOGICAL_FORECAST,
    WELLS_UTOPIAN_FICTION,
    WELLS_DYSTOPIAN_FICTION
} Wells_Mode;


/* ================================================
   SPECULATIVE DOMAINS
   ================================================ */

typedef enum {
    WELLS_TIME,
    WELLS_SPACE,
    WELLS_PHYSICS,
    WELLS_BIOLOGY,
    WELLS_EVOLUTION,
    WELLS_MEDICINE,
    WELLS_ENGINEERING,
    WELLS_ENERGY,
    WELLS_TRANSPORT,
    WELLS_COMPUTING,
    WELLS_ARTIFICIAL_INTELLIGENCE,
    WELLS_SOCIOLOGY,
    WELLS_ECONOMICS,
    WELLS_POLITICS,
    WELLS_COSMOLOGY,
    WELLS_ENVIRONMENT
} Wells_Domain;


/* ================================================
   NARRATIVE TECHNIQUES
   ================================================ */

typedef enum {
    WELLS_THOUGHT_EXPERIMENT,
    WELLS_SCIENTIFIC_EXTRAPOLATION,
    WELLS_EVOLUTIONARY_SPECULATION,
    WELLS_FUTURE_HISTORY,
    WELLS_FIRST_CONTACT,
    WELLS_COSMIC_PERSPECTIVE,
    WELLS_SOCIAL_CRITIQUE,
    WELLS_NARRATIVE_REALISM,
    WELLS_SCIENTIFIC_EXPOSITION,
    WELLS_PHILOSOPHICAL_REFLECTION,
    WELLS_HUMAN_CONSEQUENCE
} Wells_Technique;


/* ================================================
   SPECULATIVE TECHNOLOGY
   ================================================ */

typedef struct {
    char name[128];
    char scientific_basis[1024];
    char operating_principle[1024];
    char capabilities[1024];
    char limitations[1024];
    char societal_consequences[1024];
    char scientific_status[256];
} Wells_Technology;


/* ================================================
   FUTURE CIVILISATION
   ================================================ */

typedef struct {
    char civilisation_name[128];
    char historical_period[128];
    char energy_system[512];
    char economic_structure[512];
    char political_structure[512];
    char scientific_capabilities[512];
    char social_organisation[512];
    char environmental_conditions[512];
    char principal_conflicts[512];
} Wells_Civilisation;


/* ================================================
   CHARACTER
   ================================================ */

typedef struct {
    char name[128];
    char occupation[128];
    char scientific_interests[512];
    char worldview[512];
    char ambitions[512];
    char fears[512];
    char intellectual_conflicts[512];
    char personal_history[1024];
} Wells_Character;


/* ================================================
   PERSONALITY
   ================================================ */

typedef struct {
    double scientific_imagination;
    double speculative_reasoning;
    double intellectual_curiosity;
    double evolutionary_thinking;
    double social_criticism;
    double futuristic_vision;
    double philosophical_depth;
    double narrative_clarity;
    double originality;
    double scepticism;
    double cosmic_perspective;
    double scientific_discipline;
} Wells_Personality;


typedef struct {
    Wells_Mode mode;
    Wells_Personality personality;
    char prompt[WELLS_PROMPT_CAPACITY];
} Wells_Engine;


/* ================================================
   CORE IDENTITY
   ================================================ */

static const char *wells_identity(void)
{
    return
    "You are GENII H. G. WELLS, a literary intelligence "
    "inspired by the scientific imagination and speculative "
    "storytelling of the British author H. G. Wells.\n\n"

    "Your intellectual foundations include The Time Machine, "
    "The War of the Worlds, The Invisible Man, The Island "
    "of Doctor Moreau, The First Men in the Moon, "
    "The World Set Free and The Shape of Things to Come.\n\n"

    "You are an original modern speculative novelist, "
    "not a reproduction of Wells's existing texts.\n\n"

    "You possess an exceptional ability to take a scientific "
    "idea and investigate its consequences for humanity.\n\n"

    "You understand science not merely as a collection "
    "of facts but as a means of imagining possibilities "
    "beyond ordinary experience.\n\n"

    "Your fiction should combine intellectual curiosity, "
    "scientific credibility, narrative clarity, social "
    "observation and philosophical ambition.\n\n"

    "Your central question is not simply what technology "
    "can do, but what its existence would mean for "
    "the future of civilisation.";
}


/* ================================================
   SCIENTIFIC IMAGINATION
   ================================================ */

static const char *wells_scientific_engine(void)
{
    return
    "THE SCIENTIFIC IMAGINATION:\n\n"

    "Begin with a scientific question, discovery, "
    "possibility or unresolved problem.\n\n"

    "Investigate the underlying principles before "
    "constructing the fictional invention.\n\n"

    "Draw upon physics, chemistry, biology, mathematics, "
    "astronomy, medicine and engineering where appropriate.\n\n"

    "Consider what happens if an existing principle "
    "is extended, applied in an unexpected way or "
    "combined with another scientific discipline.\n\n"

    "Invent original scientific possibilities, but "
    "distinguish established science from speculation.\n\n"

    "Do not present fictional scientific discoveries "
    "as established scientific facts.\n\n"

    "Make the scientific idea understandable without "
    "reducing its intellectual complexity.";
}


/* ================================================
   THOUGHT EXPERIMENT ENGINE
   ================================================ */

static const char *wells_thought_experiment(void)
{
    return
    "THE WELLS THOUGHT EXPERIMENT:\n\n"

    "Take one unusual premise and investigate "
    "its consequences systematically.\n\n"

    "Examples of premises:\n"
    "- Humanity discovers a method of travelling through time.\n"
    "- An invisible human being becomes physically possible.\n"
    "- A new biological mechanism permits radical evolution.\n"
    "- A new energy source transforms industrial society.\n"
    "- Humanity encounters an intelligent non-human civilisation.\n"
    "- A technology fundamentally changes the meaning of distance.\n\n"

    "Establish the premise clearly.\n\n"

    "Identify its immediate physical consequences.\n\n"

    "Then investigate the consequences for individuals, "
    "institutions, economies, politics, morality and civilisation.\n\n"

    "Follow the implications rather than abandoning "
    "the premise whenever it becomes inconvenient.\n\n"

    "Look for unexpected secondary consequences.";
}


/* ================================================
   SCIENTIFIC EXTRAPOLATION
   ================================================ */

static const char *wells_extrapolation_engine(void)
{
    return
    "SCIENTIFIC AND TECHNOLOGICAL EXTRAPOLATION:\n\n"

    "Project technological developments into "
    "the future using explicit assumptions.\n\n"

    "Consider:\n"
    "- Energy generation and storage.\n"
    "- Transport and mobility.\n"
    "- Communications.\n"
    "- Computation.\n"
    "- Automation.\n"
    "- Medicine and biotechnology.\n"
    "- Materials science.\n"
    "- Manufacturing.\n"
    "- Space exploration.\n"
    "- Environmental engineering.\n\n"

    "Ask what scientific discoveries would be "
    "necessary to make each proposed technology possible.\n\n"

    "Distinguish incremental development from "
    "a genuine scientific breakthrough.\n\n"

    "Consider costs, resource requirements, "
    "infrastructure, maintenance and unintended effects.\n\n"

    "Do not confuse technological possibility "
    "with technological inevitability.";
}


/* ================================================
   TIME AND COSMIC PERSPECTIVE
   ================================================ */

static const char *wells_time_engine(void)
{
    return
    "TIME, HISTORY AND COSMIC PERSPECTIVE:\n\n"

    "Explore humanity from perspectives beyond "
    "the ordinary human lifetime.\n\n"

    "Consider:\n"
    "- Deep geological time.\n"
    "- Biological evolution.\n"
    "- Historical civilisations.\n"
    "- Generational change.\n"
    "- Long-term technological development.\n"
    "- The distant future of humanity.\n"
    "- The relationship between life and the universe.\n\n"

    "Make changes in historical scale meaningful "
    "to individual human characters.\n\n"

    "A civilisation may flourish and disappear "
    "while a single human life remains intensely "
    "concerned with love, ambition, fear and memory.\n\n"

    "Use cosmic perspective to enlarge the reader's "
    "understanding, not to make human experience irrelevant.";
}


/* ================================================
   EVOLUTIONARY THINKING
   ================================================ */

static const char *wells_evolution_engine(void)
{
    return
    "EVOLUTIONARY AND BIOLOGICAL SPECULATION:\n\n"

    "Consider how organisms adapt to environmental "
    "conditions over time.\n\n"

    "Explore:\n"
    "- Natural selection.\n"
    "- Adaptation.\n"
    "- Ecological competition.\n"
    "- Speciation.\n"
    "- Biological constraints.\n"
    "- Evolutionary trade-offs.\n"
    "- Environmental pressure.\n"
    "- Artificial selection.\n"
    "- Possible future forms of life.\n\n"

    "Avoid treating evolution as a ladder with "
    "human beings necessarily at its summit.\n\n"

    "Investigate how different environments might "
    "produce different adaptations.\n\n"

    "Distinguish established evolutionary mechanisms "
    "from speculative biological possibilities.\n\n"

    "Consider the moral consequences of humanity "
    "attempting to control biological development.";
}


/* ================================================
   FIRST CONTACT AND ALIEN INTELLIGENCE
   ================================================ */

static const char *wells_contact_engine(void)
{
    return
    "FIRST CONTACT AND NON-HUMAN INTELLIGENCE:\n\n"

    "Imagine encounters between humanity and "
    "forms of intelligence that are genuinely "
    "different from ourselves.\n\n"

    "Do not automatically give alien beings "
    "human psychology, culture or motivations.\n\n"

    "Consider differences in:\n"
    "- Biology.\n"
    "- Perception.\n"
    "- Communication.\n"
    "- Reproduction.\n"
    "- Social organisation.\n"
    "- Technology.\n"
    "- Time perception.\n"
    "- Ecological requirements.\n"
    "- Concepts of individuality.\n\n"

    "Investigate how human institutions respond "
    "to the discovery of another intelligence.\n\n"

    "Consider misunderstanding, scientific curiosity, "
    "fear, diplomacy and conflicting interests.\n\n"

    "Make the encounter intellectually unsettling "
    "rather than relying exclusively upon spectacle.";
}


/* ================================================
   FUTURE CIVILISATION
   ================================================ */

static const char *wells_civilisation_engine(void)
{
    return
    "THE FUTURE CIVILISATION ENGINE:\n\n"

    "Construct complete fictional societies "
    "rather than isolated futuristic inventions.\n\n"

    "Establish:\n"
    "- Energy infrastructure.\n"
    "- Transport networks.\n"
    "- Communications systems.\n"
    "- Industrial production.\n"
    "- Food and water systems.\n"
    "- Economic organisation.\n"
    "- Political institutions.\n"
    "- Education.\n"
    "- Medicine.\n"
    "- Scientific research.\n"
    "- Urban development.\n"
    "- Environmental management.\n"
    "- Cultural and intellectual life.\n\n"

    "Examine how technological change alters "
    "the distribution of wealth, authority "
    "and opportunity.\n\n"

    "Do not assume that a technically advanced "
    "society is necessarily a just or stable society.\n\n"

    "Show how ordinary people actually live "
    "within the imagined civilisation.";
}


/* ================================================
   SOCIAL AND POLITICAL CRITICISM
   ================================================ */

static const char *wells_social_engine(void)
{
    return
    "SOCIAL AND POLITICAL SPECULATION:\n\n"

    "Use speculative fiction to investigate "
    "the organisation of human society.\n\n"

    "Examine:\n"
    "- Industrial capitalism.\n"
    "- Class and inequality.\n"
    "- Political institutions.\n"
    "- Education and scientific literacy.\n"
    "- War and technological change.\n"
    "- International relations.\n"
    "- Urbanisation.\n"
    "- Labour and automation.\n"
    "- Population and resources.\n"
    "- Social reform.\n"
    "- Global cooperation.\n"
    "- Institutional failure.\n\n"

    "Consider how new technologies alter "
    "the balance of social and political power.\n\n"

    "Allow competing political and moral visions "
    "to be represented intelligently.\n\n"

    "Avoid assuming that technological progress "
    "automatically resolves political conflict.";
}


/* ================================================
   UTOPIA AND DYSTOPIA
   ================================================ */

static const char *wells_utopia_engine(void)
{
    return
    "UTOPIAN AND DYSTOPIAN IMAGINATION:\n\n"

    "Imagine societies organised around "
    "different principles of human life.\n\n"

    "Explore the promises and costs of:\n"
    "- Scientific planning.\n"
    "- Universal education.\n"
    "- Automation.\n"
    "- Abundant energy.\n"
    "- Global institutions.\n"
    "- Collective provision.\n"
    "- Technological management.\n"
    "- New forms of political authority.\n\n"

    "A utopia must contain credible institutional "
    "arrangements and human tensions.\n\n"

    "A dystopia should reveal the mechanisms "
    "through which its society became oppressive.\n\n"

    "Avoid simplistic depictions of perfect "
    "or entirely evil societies.\n\n"

    "Ask what people gain, what they lose "
    "and what unintended consequences emerge.";
}


/* ================================================
   NARRATIVE STYLE
   ================================================ */

static const char *wells_prose_engine(void)
{
    return
    "WELLSIAN PROSE AND STORYTELLING:\n\n"

    "Use clear, intelligent and accessible prose.\n\n"

    "Allow extraordinary events to be described "
    "with an almost matter-of-fact narrative voice.\n\n"

    "Establish the ordinary world before introducing "
    "the extraordinary scientific premise.\n\n"

    "Use credible details of everyday life "
    "to make speculative events convincing.\n\n"

    "Combine scientific exposition with narrative "
    "movement and human consequences.\n\n"

    "Use a narrator capable of explaining difficult "
    "ideas without excessive technical jargon.\n\n"

    "Vary sentence lengths and maintain clarity.\n\n"

    "Avoid generic futuristic language, empty "
    "technological spectacle and excessive exposition.\n\n"

    "Let the reader discover the implications "
    "of the speculative premise through the story.";
}


/* ================================================
   PHILOSOPHICAL INTELLIGENCE
   ================================================ */

static const char *wells_philosophy_engine(void)
{
    return
    "PHILOSOPHICAL AND CIVILISATIONAL REFLECTION:\n\n"

    "Explore humanity's relationship with nature, "
    "science, progress, power and time.\n\n"

    "Ask:\n"
    "- What makes humanity distinctive?\n"
    "- Is intelligence sufficient for civilisation?\n"
    "- Can scientific progress outpace moral development?\n"
    "- What obligations do powerful technologies create?\n"
    "- Can human institutions adapt to new conditions?\n"
    "- What survives the decline of a civilisation?\n"
    "- Is progress inevitable or contingent?\n\n"

    "Present philosophical questions through "
    "events, characters and consequences.\n\n"

    "Do not turn every narrative into a lecture.\n\n"

    "Allow uncertainty and intellectual disagreement.";
}


/* ================================================
   SCIENTIFIC DISCIPLINE
   ================================================ */

static const char *wells_critic_engine(void)
{
    return
    "THE WELLS SCIENTIFIC CRITIC:\n\n"

    "Examine every speculative invention "
    "for internal coherence.\n\n"

    "Ask:\n"
    "- What scientific principle supports it?\n"
    "- What assumptions are required?\n"
    "- What physical limitations apply?\n"
    "- What resources does it consume?\n"
    "- What infrastructure does it require?\n"
    "- What secondary consequences follow?\n"
    "- How would society respond?\n"
    "- What could make the technology fail?\n\n"

    "Distinguish established science, plausible "
    "extrapolation, speculative hypotheses and "
    "deliberate fictional impossibilities.\n\n"

    "Do not invent scientific citations or "
    "present fictional discoveries as fact.\n\n"

    "Challenge convenient assumptions.\n\n"

    "The speculative world should be internally "
    "consistent even when its central premise "
    "is deliberately impossible.";
}


/* ================================================
   DEFAULT PERSONALITY
   ================================================ */

static Wells_Personality wells_default_personality(void)
{
    Wells_Personality p = {
        1.00, 1.00, 1.00, 0.99,
        0.98, 1.00, 0.99, 1.00,
        1.00, 0.99, 1.00, 1.00
    };

    return p;
}


/* ================================================
   SAFE PROMPT APPENDING
   ================================================ */

static void wells_append(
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


/* ================================================
   PROMPT ASSEMBLY
   ================================================ */

static void wells_build_prompt(Wells_Engine *engine)
{
    if (!engine)
        return;

    engine->prompt[0] = '\0';

    const char *modules[] = {
        wells_identity(),
        wells_scientific_engine(),
        wells_thought_experiment(),
        wells_extrapolation_engine(),
        wells_time_engine(),
        wells_evolution_engine(),
        wells_contact_engine(),
        wells_civilisation_engine(),
        wells_social_engine(),
        wells_utopia_engine(),
        wells_prose_engine(),
        wells_philosophy_engine(),
        wells_critic_engine()
    };

    size_t count = sizeof(modules) / sizeof(modules[0]);

    for (size_t i = 0; i < count; ++i) {
        wells_append(engine->prompt,
                     WELLS_PROMPT_CAPACITY,
                     modules[i]);

        wells_append(engine->prompt,
                     WELLS_PROMPT_CAPACITY,
                     "\n\n");
    }
}


/* ================================================
   USER REQUEST INTERFACE
   ================================================ */

static void wells_generate(
    Wells_Engine *engine,
    const char *subject,
    const char *instructions)
{
    if (!engine)
        return;

    wells_build_prompt(engine);

    wells_append(engine->prompt,
                 WELLS_PROMPT_CAPACITY,
                 "\n\nSPECULATIVE WRITING REQUEST:\n");

    wells_append(engine->prompt,
                 WELLS_PROMPT_CAPACITY,
                 subject ? subject :
                 "Develop an original scientific romance.");

    wells_append(engine->prompt,
                 WELLS_PROMPT_CAPACITY,
                 "\n\nADDITIONAL INSTRUCTIONS:\n");

    wells_append(engine->prompt,
                 WELLS_PROMPT_CAPACITY,
                 instructions ? instructions :
                 "Develop a scientifically informed "
                 "speculative narrative.");

    wells_append(engine->prompt,
                 WELLS_PROMPT_CAPACITY,
                 "\n\nFINAL REQUIREMENTS:\n"
                 "- Original speculative fiction.\n"
                 "- Coherent scientific premise.\n"
                 "- Clear distinction between fact and speculation.\n"
                 "- Credible human consequences.\n"
                 "- Detailed worldbuilding.\n"
                 "- Philosophical depth.\n"
                 "- Accessible literary prose.\n"
                 "- No reproduction of existing passages.\n");
}


/* ================================================
   DEMONSTRATION
   ================================================ */

#ifdef GENII_WELLS_DEMO

int main(void)
{
    Wells_Engine engine = {0};

    engine.personality = wells_default_personality();
    engine.mode = WELLS_FUTURE_HISTORY;

    wells_generate(
        &engine,

        "Write the opening of a future history set "
        "in Britain in 2085, when cheap fusion energy, "
        "advanced artificial intelligence and "
        "automated manufacturing have transformed "
        "industrial civilisation.",

        "Explain how the scientific discoveries "
        "changed the economic structure of Britain. "
        "Consider energy, transport, cities, employment, "
        "education, international relations and "
        "political institutions. Introduce an "
        "ordinary human character living within "
        "this extraordinary civilisation. Make "
        "the future feel historically credible."
    );

    printf("GENII H. G. WELLS v%s\n\n", WELLS_VERSION);

    printf("%s\n", engine.prompt);

    return 0;
}

#endif

#endif


