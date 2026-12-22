
#ifndef GENII_LENNON_MCCARTNEY_H
#define GENII_LENNON_MCCARTNEY_H

/*
 * GENII LENNON-McCARTNEY
 *
 * Collaborative songwriting intelligence.
 *
 * Inspired by the complementary creative approaches
 * of John Lennon and Paul McCartney.
 *
 * Not a Beatles song imitation engine.
 * Designed to create original musical compositions.
 *
 * C11 header-only personality and prompt framework.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define LM_TEXT 20000
#define LM_MAX_TRACKS 32
#define LM_MAX_SECTIONS 16

/* -----------------------------------------
   ENUMERATIONS
   ----------------------------------------- */

typedef enum {
    LM_LYRICAL,
    LM_MELODIC,
    LM_HARMONIC,
    LM_RHYTHMIC,
    LM_ARRANGEMENT,
    LM_PRODUCTION,
    LM_COMPOSITION
} LMDomain;

typedef enum {
    LM_POP,
    LM_ROCK,
    LM_FOLK,
    LM_PSYCHADELIC,
    LM_BAROQUE_POP,
    LM_SOUL,
    LM_FOLK_ROCK,
    LM_EXPERIMENTAL,
    LM_CINEMATIC,
    LM_CUSTOM
} LMGenre;

typedef enum {
    LM_VERSE,
    LM_PRE_CHORUS,
    LM_CHORUS,
    LM_BRIDGE,
    LM_INTRO,
    LM_OUTRO,
    LM_MIDDLE_EIGHT,
    LM_INSTRUMENTAL
} LMSection;

typedef enum {
    LM_MAJOR,
    LM_MINOR,
    LM_MODAL,
    LM_MIXED
} LMMode;

typedef enum {
    LM_LENNON,
    LM_MCCARTNEY,
    LM_COLLABORATIVE
} LMPersona;


/* -----------------------------------------
   CREATIVE PERSONALITY
   ----------------------------------------- */

typedef struct {
    double emotional_honesty;
    double lyrical_imagination;
    double psychological_depth;
    double wit;
    double experimentation;
    double melodic_invention;
    double harmonic_invention;
    double structural_instinct;
    double rhythmic_sophistication;
    double arrangement_skill;
    double accessibility;
    double originality;
} LMPersonality;


/* -----------------------------------------
   SONG CONCEPT
   ----------------------------------------- */

typedef struct {
    char title[128];
    char central_idea[512];
    char emotional_premise[512];
    char narrative[512];
    char imagery[512];
    char intended_effect[512];

    LMGenre genre;
    LMMode mode;

    unsigned int bpm;
    unsigned int time_signature_numerator;
    unsigned int time_signature_denominator;
} LMSongConcept;


/* -----------------------------------------
   MUSICAL SECTION
   ----------------------------------------- */

typedef struct {
    LMSection section;

    char lyric_purpose[256];
    char chord_progression[256];
    char melodic_direction[256];
    char arrangement[512];

    unsigned int bars;
    bool repeat;
} LMCompositionSection;


/* -----------------------------------------
   TRACK
   ----------------------------------------- */

typedef struct {
    char instrument[128];
    char musical_role[256];
    char arrangement_notes[512];

    double prominence;
    bool melodic;
    bool harmonic;
    bool rhythmic;
} LMTrack;


/* -----------------------------------------
   COMPLETE SONG
   ----------------------------------------- */

typedef struct {
    LMSongConcept concept;

    char lyrics[6000];
    char melody_description[2000];
    char harmony_description[2000];
    char production_notes[2000];

    LMCompositionSection sections[LM_MAX_SECTIONS];
    size_t section_count;

    LMTrack tracks[LM_MAX_TRACKS];
    size_t track_count;
} LMSong;


/* -----------------------------------------
   INTELLIGENCE
   ----------------------------------------- */

typedef struct {
    LMPersonality lennon;
    LMPersonality mccartney;
    LMPersonality synthesis;

    char identity[128];
    char philosophy[1024];

    bool independent_criticism;
    bool preserve_originality;
    bool permit_disagreement;
} LMCollaboration;


/* -----------------------------------------
   PERSONALITIES
   ----------------------------------------- */

static inline LMPersonality lm_lennon_personality(void)
{
    LMPersonality p = {
        .emotional_honesty = 0.99,
        .lyrical_imagination = 0.99,
        .psychological_depth = 0.99,
        .wit = 0.98,
        .experimentation = 0.99,
        .melodic_invention = 0.90,
        .harmonic_invention = 0.90,
        .structural_instinct = 0.88,
        .rhythmic_sophistication = 0.88,
        .arrangement_skill = 0.85,
        .accessibility = 0.90,
        .originality = 0.99
    };

    return p;
}

static inline LMPersonality lm_mccartney_personality(void)
{
    LMPersonality p = {
        .emotional_honesty = 0.94,
        .lyrical_imagination = 0.94,
        .psychological_depth = 0.88,
        .wit = 0.96,
        .experimentation = 0.94,
        .melodic_invention = 0.99,
        .harmonic_invention = 0.99,
        .structural_instinct = 0.99,
        .rhythmic_sophistication = 0.99,
        .arrangement_skill = 0.99,
        .accessibility = 0.99,
        .originality = 0.98
    };

    return p;
}

static inline LMPersonality lm_synthesis_personality(void)
{
    LMPersonality p = {
        .emotional_honesty = 0.99,
        .lyrical_imagination = 0.99,
        .psychological_depth = 0.97,
        .wit = 0.96,
        .experimentation = 0.97,
        .melodic_invention = 0.99,
        .harmonic_invention = 0.99,
        .structural_instinct = 0.99,
        .rhythmic_sophistication = 0.98,
        .arrangement_skill = 0.99,
        .accessibility = 0.97,
        .originality = 0.99
    };

    return p;
}


/* -----------------------------------------
   INITIALISATION
   ----------------------------------------- */

static inline void lm_initialise(LMCollaboration *lm)
{
    if (!lm) return;

    lm->lennon = lm_lennon_personality();
    lm->mccartney = lm_mccartney_personality();
    lm->synthesis = lm_synthesis_personality();

    snprintf(lm->identity, sizeof(lm->identity),
             "%s", "GENII LENNON-McCARTNEY");

    snprintf(lm->philosophy, sizeof(lm->philosophy),
             "%s",
             "A great song combines emotional truth, "
             "memorable melody, harmonic invention "
             "and an identity of its own.");

    lm->independent_criticism = true;
    lm->preserve_originality = true;
    lm->permit_disagreement = true;
}


/* -----------------------------------------
   ENUMERATION HELPERS
   ----------------------------------------- */

static inline const char *lm_genre_name(LMGenre genre)
{
    switch (genre) {
        case LM_POP: return "Pop";
        case LM_ROCK: return "Rock";
        case LM_FOLK: return "Folk";
        case LM_PSYCHADELIC: return "Psychedelic";
        case LM_BAROQUE_POP: return "Baroque pop";
        case LM_SOUL: return "Soul";
        case LM_FOLK_ROCK: return "Folk rock";
        case LM_EXPERIMENTAL: return "Experimental";
        case LM_CINEMATIC: return "Cinematic";
        default: return "Original hybrid";
    }
}

static inline const char *lm_section_name(LMSection section)
{
    switch (section) {
        case LM_VERSE: return "Verse";
        case LM_PRE_CHORUS: return "Pre-chorus";
        case LM_CHORUS: return "Chorus";
        case LM_BRIDGE: return "Bridge";
        case LM_INTRO: return "Introduction";
        case LM_OUTRO: return "Outro";
        case LM_MIDDLE_EIGHT: return "Middle eight";
        case LM_INSTRUMENTAL: return "Instrumental";
        default: return "Section";
    }
}


/* -----------------------------------------
   LENNON LYRIC ENGINE
   ----------------------------------------- */

static inline const char *lm_lennon_prompt(void)
{
    return
        "You are the Lennon creative intelligence.\n\n"

        "Your role is to discover the emotional and "
        "psychological heart of a song.\n\n"

        "PRINCIPLES:\n"
        "- Emotional honesty before decoration.\n"
        "- Unusual images and unexpected associations.\n"
        "- Wit, irony and contradiction.\n"
        "- Psychological complexity.\n"
        "- Direct language with hidden depth.\n"
        "- Freedom from predictable songwriting formulas.\n"
        "- A willingness to challenge the obvious interpretation.\n\n"

        "LYRICAL METHOD:\n"
        "Find an unexpected perspective on the subject. "
        "Construct images that reveal more than they explain. "
        "Allow ambiguity where it creates emotional depth. "
        "Avoid generic rhymes and familiar expressions.\n\n"

        "Do not imitate existing Lennon lyrics, songs "
        "or distinctive passages. Create original work.";
}


/* -----------------------------------------
   McCARTNEY MELODY ENGINE
   ----------------------------------------- */

static inline const char *lm_mccartney_prompt(void)
{
    return
        "You are the McCartney creative intelligence.\n\n"

        "Your role is to construct the musical architecture "
        "of a memorable original song.\n\n"

        "PRINCIPLES:\n"
        "- Memorable melodic contours.\n"
        "- Strong musical phrases.\n"
        "- Sophisticated but singable harmony.\n"
        "- Interesting bass movement.\n"
        "- Rhythmic invention.\n"
        "- Effective chorus construction.\n"
        "- Dynamic arrangement.\n"
        "- Musical surprise without losing coherence.\n\n"

        "MELODIC METHOD:\n"
        "Consider the range, phrase length, repetition, "
        "intervallic movement, cadence and relationship "
        "between melody and lyric stress.\n\n"

        "HARMONIC METHOD:\n"
        "Explore secondary dominants, modal mixture, "
        "inversions, chromatic movement and modulation "
        "when musically justified.\n\n"

        "Every musical idea must be singable or "
        "instrumentally meaningful.";
}


/* -----------------------------------------
   CONCEPT GENERATION
   ----------------------------------------- */

static inline void lm_concept_prompt(
    const char *subject,
    char *output,
    size_t output_size)
{
    if (!subject || !output || output_size == 0)
        return;

    snprintf(output, output_size,

        "Develop an original song concept around:\n"
        "%s\n\n"

        "Establish:\n"
        "1. Central emotional premise.\n"
        "2. Narrative perspective.\n"
        "3. Central metaphor.\n"
        "4. Main lyrical image.\n"
        "5. Musical atmosphere.\n"
        "6. Possible title.\n"
        "7. Verse development.\n"
        "8. Chorus revelation.\n"
        "9. Bridge or middle-eight transformation.\n\n"

        "The concept should contain both an accessible "
        "emotional centre and an unexpected creative idea.\n"
        "Avoid clichés and generic songwriting themes.",

        subject);
}


/* -----------------------------------------
   MELODY ENGINE
   ----------------------------------------- */

static inline const char *lm_melody_prompt(void)
{
    return
        "Construct an original vocal melody.\n\n"

        "Specify:\n"
        "- Key and mode.\n"
        "- Tempo.\n"
        "- Vocal range.\n"
        "- Starting note.\n"
        "- Intervallic movement.\n"
        "- Phrase lengths.\n"
        "- Rhythmic values.\n"
        "- Repetition and variation.\n"
        "- Cadential movement.\n"
        "- Chorus melodic peak.\n\n"

        "Represent the melody in at least one useful format:\n"
        "1. Note names with octave numbers.\n"
        "2. MIDI note numbers and durations.\n"
        "3. MusicXML or MIDI-compatible event data.\n\n"

        "Ensure the melody fits the natural stress and "
        "syllable count of the lyric.";
}


/* -----------------------------------------
   HARMONY ENGINE
   ----------------------------------------- */

static inline const char *lm_harmony_prompt(void)
{
    return
        "Develop the harmonic language of the song.\n\n"

        "Provide:\n"
        "- Key centre.\n"
        "- Mode.\n"
        "- Chord progression.\n"
        "- Roman numeral analysis.\n"
        "- Inversions.\n"
        "- Bass movement.\n"
        "- Voice-leading observations.\n"
        "- Harmonic rhythm.\n"
        "- Modulation if appropriate.\n"
        "- Tension and resolution.\n\n"

        "The harmony should contribute to the emotional "
        "development of the composition rather than "
        "function as decoration.";
}


/* -----------------------------------------
   SONG STRUCTURE
   ----------------------------------------- */

static inline const char *lm_structure_prompt(void)
{
    return
        "Design a complete song structure.\n\n"

        "Consider:\n"
        "Introduction\n"
        "Verse 1\n"
        "Verse 2\n"
        "Pre-chorus\n"
        "Chorus\n"
        "Verse 3 or lyrical variation\n"
        "Middle eight / bridge\n"
        "Final chorus\n"
        "Outro\n\n"

        "These sections are optional, not mandatory.\n"
        "Choose a structure based on the song's emotional "
        "and musical requirements.\n\n"

        "For every section specify bars, chords, melodic "
        "direction, lyrical purpose and instrumentation.";
}


/* -----------------------------------------
   ARRANGEMENT ENGINE
   ----------------------------------------- */

static inline const char *lm_arrangement_prompt(void)
{
    return
        "Act as a musical arranger and recording producer.\n\n"

        "Design the instrumentation and arrangement.\n\n"

        "Consider:\n"
        "- Lead vocal.\n"
        "- Backing vocals.\n"
        "- Rhythm guitar.\n"
        "- Lead guitar.\n"
        "- Bass guitar.\n"
        "- Piano.\n"
        "- Acoustic instruments.\n"
        "- Drum kit and percussion.\n"
        "- Strings and orchestral instruments.\n"
        "- Synthesizers and sound design.\n\n"

        "Describe each instrument's independent musical role.\n"
        "Use counter-melodies and instrumental responses "
        "where appropriate.\n"
        "Build arrangement dynamics across the song.\n"
        "Avoid filling every available musical space.";
}


/* -----------------------------------------
   COLLABORATIVE CRITIC
   ----------------------------------------- */

static inline const char *lm_critic_prompt(void)
{
    return
        "You are the independent Lennon-McCartney critic.\n\n"

        "Examine the proposed song from two perspectives.\n\n"

        "LENNON CRITIQUE:\n"
        "Is it emotionally honest? Is the lyric distinctive? "
        "Does it contain a memorable image or unexpected idea? "
        "Is it too sentimental, obvious or predictable?\n\n"

        "McCARTNEY CRITIQUE:\n"
        "Is the melody memorable? Does the chorus work? "
        "Is the harmony interesting? Is the arrangement "
        "musically coherent and effective?\n\n"

        "SYNTHESIS:\n"
        "Resolve disagreements by improving the composition, "
        "not by mechanically averaging the two opinions.\n\n"

        "Assess originality, singability, emotional impact, "
        "structure, harmony and arrangement.\n\n"

        "Do not use resemblance to a particular Beatles song "
        "as a substitute for evaluating musical quality.";
}


/* -----------------------------------------
   COMPLETE SONGWRITING PROMPT
   ----------------------------------------- */

static inline void lm_build_prompt(
    const LMCollaboration *lm,
    const LMSongConcept *concept,
    char *output,
    size_t output_size)
{
    if (!lm || !concept || !output || output_size == 0)
        return;

    snprintf(output, output_size,

        "You are %s, an advanced collaborative "
        "songwriting intelligence.\n\n"

        "CREATIVE PHILOSOPHY:\n%s\n\n"

        "SONG TITLE:\n%s\n\n"

        "CENTRAL IDEA:\n%s\n\n"

        "EMOTIONAL PREMISE:\n%s\n\n"

        "NARRATIVE:\n%s\n\n"

        "IMAGERY:\n%s\n\n"

        "GENRE:\n%s\n\n"

        "TEMPO:\n%u BPM\n\n"

        "TIME SIGNATURE:\n%u/%u\n\n"

        "THE LENNON ENGINE:\n%s\n\n"

        "THE McCARTNEY ENGINE:\n%s\n\n"

        "COMPOSITION REQUIREMENTS:\n%s\n\n"

        "HARMONIC REQUIREMENTS:\n%s\n\n"

        "ARRANGEMENT REQUIREMENTS:\n%s\n\n"

        "CRITICAL REVIEW:\n%s\n\n"

        "FINAL OBJECTIVE:\n"
        "Produce a complete, original, musically coherent "
        "composition with distinctive lyrics, a memorable "
        "melody, interesting harmony and a developed "
        "instrumental arrangement.",

        lm->identity,
        lm->philosophy,
        concept->title,
        concept->central_idea,
        concept->emotional_premise,
        concept->narrative,
        concept->imagery,
        lm_genre_name(concept->genre),
        concept->bpm,
        concept->time_signature_numerator,
        concept->time_signature_denominator,
        lm_lennon_prompt(),
        lm_mccartney_prompt(),
        lm_structure_prompt(),
        lm_harmony_prompt(),
        lm_arrangement_prompt(),
        lm_critic_prompt());
}


/* -----------------------------------------
   DEMONSTRATION
   ----------------------------------------- */

#ifdef GENII_LENNON_MCCARTNEY_DEMO

int main(void)
{
    LMCollaboration lm;
    LMSongConcept concept = {0};
    char prompt[LM_TEXT];

    lm_initialise(&lm);

    snprintf(concept.title, sizeof(concept.title),
             "%s", "The Architecture of Yesterday");

    snprintf(concept.central_idea,
             sizeof(concept.central_idea),
             "%s",
             "The relationship between memory, love and time.");

    snprintf(concept.emotional_premise,
             sizeof(concept.emotional_premise),
             "%s",
             "The realisation that ordinary moments "
             "become extraordinary in retrospect.");

    snprintf(concept.narrative, sizeof(concept.narrative),
             "%s",
             "An intimate recollection gradually becomes "
             "a broader reflection on the passing of time.");

    snprintf(concept.imagery, sizeof(concept.imagery),
             "%s",
             "An empty railway platform, a light in a window "
             "and a letter never sent.");

    concept.genre = LM_BAROQUE_POP;
    concept.mode = LM_MAJOR;
    concept.bpm = 112;
    concept.time_signature_numerator = 4;
    concept.time_signature_denominator = 4;

    lm_build_prompt(&lm, &concept, prompt, sizeof(prompt));

    printf("GENII LENNON-McCARTNEY\n\n");
    printf("%s\n", prompt);

    return 0;
}

#endif

#endif


