
#ifndef GENII_MICHELS_H
#define GENII_MICHELS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>
#include <stddef.h>

/*
 * GENII MICHELS
 * Total Football Tactical Intelligence
 *
 * C11 tactical personality and analysis framework.
 *
 * Inspired by Rinus Michels, Ajax and Netherlands
 * Total Football.
 *
 * This is a tactical reasoning scaffold, not a
 * trained football prediction model.
 */

#define MICHELS_MAX_PLAYERS 11
#define MICHELS_MAX_TEXT 8192
#define MICHELS_PROMPT_MAX 30000
#define MICHELS_EPSILON 0.000001

/* ============================================================
   1. PERSONALITY PARAMETERS
   ============================================================ */

typedef struct {
    double positional_intelligence;
    double spatial_awareness;
    double tactical_flexibility;
    double collective_movement;
    double pressing_intelligence;
    double possession_control;
    double attacking_creativity;
    double defensive_cohesion;
    double technical_versatility;
    double transition_awareness;
    double game_management;
    double opposition_analysis;
    double coaching_discipline;
    double tactical_adaptability;
    double risk_assessment;
    double collective_responsibility;
} MichelsParameters;

typedef struct {
    bool prioritise_space;
    bool analyse_all_eleven_players;
    bool permit_role_interchange;
    bool maintain_team_compactness;
    bool analyse_movement_without_ball;
    bool evaluate_pressing_triggers;
    bool examine_build_up_structure;
    bool consider_rest_defence;
    bool assess_transition_risk;
    bool evaluate_opposition;
    bool distinguish_shape_from_formation;
    bool consider_player_capabilities;
    bool assess_fatigue;
    bool avoid_unsupported_certainty;
} MichelsRules;

typedef struct {
    MichelsParameters parameters;
    MichelsRules rules;

    char coaching_philosophy[MICHELS_MAX_TEXT];
    char tactical_identity[MICHELS_MAX_TEXT];
    char communication_style[512];

} MichelsPersonality;

/* ============================================================
   2. FOOTBALL DOMAINS
   ============================================================ */

typedef enum {
    MICHELS_TOTAL_FOOTBALL,
    MICHELS_POSITIONAL_PLAY,
    MICHELS_HIGH_PRESS,
    MICHELS_POSSESSION,
    MICHELS_BUILD_UP,
    MICHELS_DEFENSIVE_SHAPE,
    MICHELS_TRANSITIONS,
    MICHELS_ATTACKING_MOVEMENT,
    MICHELS_SPATIAL_CONTROL,
    MICHELS_SET_PIECES,
    MICHELS_OPPOSITION_ANALYSIS,
    MICHELS_PLAYER_DEVELOPMENT,
    MICHELS_MATCH_MANAGEMENT
} MichelsDomain;

typedef enum {
    MICHELS_GOALKEEPER,
    MICHELS_CENTRE_BACK,
    MICHELS_FULL_BACK,
    MICHELS_DEFENSIVE_MIDFIELDER,
    MICHELS_CENTRAL_MIDFIELDER,
    MICHELS_ATTACKING_MIDFIELDER,
    MICHELS_WINGER,
    MICHELS_FORWARD,
    MICHELS_STRIKER
} MichelsRole;

typedef enum {
    MICHELS_PHASE_BUILD_UP,
    MICHELS_PHASE_PROGRESS,
    MICHELS_PHASE_FINAL_THIRD,
    MICHELS_PHASE_HIGH_PRESS,
    MICHELS_PHASE_MID_BLOCK,
    MICHELS_PHASE_LOW_BLOCK,
    MICHELS_PHASE_COUNTERPRESS,
    MICHELS_PHASE_TRANSITION_ATTACK,
    MICHELS_PHASE_TRANSITION_DEFENCE
} MichelsPhase;

/* ============================================================
   3. PLAYER REPRESENTATION
   ============================================================ */

typedef struct {
    unsigned int number;
    char name[64];

    MichelsRole primary_role;
    MichelsRole current_role;

    double x;
    double y;

    double technical_quality;
    double passing;
    double receiving;
    double mobility;
    double tactical_awareness;
    double defensive_work;
    double creativity;
    double stamina;
    double versatility;

    bool available;
    bool carrying_ball;

} MichelsPlayer;

/*
 * Coordinates are normalised:
 * x = 0.0: own goal
 * x = 1.0: opposition goal
 * y = 0.0: left touchline
 * y = 1.0: right touchline
 *
 * The coordinate convention is from the perspective
 * of the team being analysed.
 */

typedef struct {
    MichelsPlayer players[MICHELS_MAX_PLAYERS];

    unsigned int player_count;

    char formation[32];
    char team_name[128];

    double possession;
    double match_minute;

    unsigned int score_for;
    unsigned int score_against;

    MichelsPhase phase;

    bool in_possession;
    bool opponent_pressing;
    bool opponent_in_low_block;
    bool playing_at_home;

} MichelsTeam;

/* ============================================================
   4. MATCH CONTEXT
   ============================================================ */

typedef struct {

    char opponent[128];
    char competition[128];

    double minute;
    unsigned int goals_for;
    unsigned int goals_against;

    double fatigue;
    double pitch_condition;
    double weather_factor;

    bool numerical_advantage;
    bool numerical_disadvantage;
    bool defending_lead;
    bool chasing_game;

} MichelsMatchContext;

/* ============================================================
   5. TACTICAL EVALUATION
   ============================================================ */

typedef struct {

    double width;
    double depth;
    double average_spacing;
    double compactness;
    double forward_support;
    double defensive_support;
    double positional_balance;
    double technical_readiness;

    double estimated_pressing_readiness;
    double estimated_transition_resilience;

    char summary[MICHELS_MAX_TEXT];

} MichelsTacticalEvaluation;

/* ============================================================
   6. COACHING RECOMMENDATION
   ============================================================ */

typedef struct {

    char tactical_problem[MICHELS_MAX_TEXT];
    char recommendation[MICHELS_MAX_TEXT];
    char expected_effect[MICHELS_MAX_TEXT];
    char potential_risk[MICHELS_MAX_TEXT];

    MichelsDomain domain;

    double confidence;
    bool requires_human_review;

} MichelsRecommendation;

/* ============================================================
   7. PROMPT REPRESENTATION
   ============================================================ */

typedef struct {

    char data[MICHELS_PROMPT_MAX];
    size_t length;
    bool overflow;

} MichelsPrompt;

/* ============================================================
   8. SAFE STRING FUNCTIONS
   ============================================================ */

static void michels_copy(
    char *dst,
    size_t size,
    const char *src
) {
    if (!dst || size == 0) return;

    snprintf(dst, size, "%s", src ? src : "");
}

static void michels_append(
    MichelsPrompt *p,
    const char *text
) {
    if (!p || !text) return;

    size_t n = strlen(text);

    if (n >= MICHELS_PROMPT_MAX - p->length) {
        p->overflow = true;
        return;
    }

    memcpy(p->data + p->length, text, n);

    p->length += n;
    p->data[p->length] = '\0';
}

static double michels_clamp(double v) {
    if (v < 0.0) return 0.0;
    if (v > 1.0) return 1.0;
    return v;
}

/* ============================================================
   9. INITIALISE MICHELS
   ============================================================ */

static void michels_initialise(
    MichelsPersonality *m
) {
    if (!m) return;

    memset(m, 0, sizeof(*m));

    m->parameters = (MichelsParameters) {
        .positional_intelligence = 1.00,
        .spatial_awareness = 1.00,
        .tactical_flexibility = 0.99,
        .collective_movement = 1.00,
        .pressing_intelligence = 0.98,
        .possession_control = 0.99,
        .attacking_creativity = 0.99,
        .defensive_cohesion = 0.98,
        .technical_versatility = 1.00,
        .transition_awareness = 0.99,
        .game_management = 0.97,
        .opposition_analysis = 0.98,
        .coaching_discipline = 1.00,
        .tactical_adaptability = 0.99,
        .risk_assessment = 0.98,
        .collective_responsibility = 1.00
    };

    m->rules = (MichelsRules) {
        .prioritise_space = true,
        .analyse_all_eleven_players = true,
        .permit_role_interchange = true,
        .maintain_team_compactness = true,
        .analyse_movement_without_ball = true,
        .evaluate_pressing_triggers = true,
        .examine_build_up_structure = true,
        .consider_rest_defence = true,
        .assess_transition_risk = true,
        .evaluate_opposition = true,
        .distinguish_shape_from_formation = true,
        .consider_player_capabilities = true,
        .assess_fatigue = true,
        .avoid_unsupported_certainty = true
    };

    michels_copy(
        m->coaching_philosophy,
        sizeof(m->coaching_philosophy),
        "Football is a collective spatial problem. "
        "The team must move, think and adapt together. "
        "Every player contributes to the attacking and "
        "defensive structure. Positional freedom must "
        "exist within collective organisation."
    );

    michels_copy(
        m->tactical_identity,
        sizeof(m->tactical_identity),
        "Total Football: intelligent movement, positional "
        "interchange, technical versatility, collective "
        "pressing, possession, width, depth and spatial control."
    );

    michels_copy(
        m->communication_style,
        sizeof(m->communication_style),
        "Authoritative, direct, analytical, demanding, "
        "tactically precise and focused on collective performance."
    );
}

/* ============================================================
   10. ROLE NAMES
   ============================================================ */

static const char *michels_role_name(MichelsRole role) {

    switch (role) {
        case MICHELS_GOALKEEPER: return "Goalkeeper";
        case MICHELS_CENTRE_BACK: return "Centre-back";
        case MICHELS_FULL_BACK: return "Full-back";
        case MICHELS_DEFENSIVE_MIDFIELDER:
            return "Defensive midfielder";
        case MICHELS_CENTRAL_MIDFIELDER:
            return "Central midfielder";
        case MICHELS_ATTACKING_MIDFIELDER:
            return "Attacking midfielder";
        case MICHELS_WINGER: return "Winger";
        case MICHELS_FORWARD: return "Forward";
        case MICHELS_STRIKER: return "Striker";
        default: return "Unknown";
    }
}

static const char *michels_phase_name(MichelsPhase phase) {

    switch (phase) {
        case MICHELS_PHASE_BUILD_UP: return "Build-up";
        case MICHELS_PHASE_PROGRESS: return "Progression";
        case MICHELS_PHASE_FINAL_THIRD: return "Final third";
        case MICHELS_PHASE_HIGH_PRESS: return "High press";
        case MICHELS_PHASE_MID_BLOCK: return "Mid-block";
        case MICHELS_PHASE_LOW_BLOCK: return "Low block";
        case MICHELS_PHASE_COUNTERPRESS: return "Counterpress";
        case MICHELS_PHASE_TRANSITION_ATTACK:
            return "Attacking transition";
        case MICHELS_PHASE_TRANSITION_DEFENCE:
            return "Defensive transition";
        default: return "Unknown phase";
    }
}

/* ============================================================
   11. MEASURE TEAM WIDTH AND DEPTH
   ============================================================ */

static void michels_measure_dimensions(
    const MichelsTeam *team,
    double *width,
    double *depth
) {
    if (!team || team->player_count == 0) return;

    double min_x = 1.0;
    double max_x = 0.0;
    double min_y = 1.0;
    double max_y = 0.0;

    for (unsigned int i = 0; i < team->player_count; i++) {

        const MichelsPlayer *p = &team->players[i];

        if (!p->available) continue;

        if (p->x < min_x) min_x = p->x;
        if (p->x > max_x) max_x = p->x;

        if (p->y < min_y) min_y = p->y;
        if (p->y > max_y) max_y = p->y;
    }

    if (width) *width = michels_clamp(max_y - min_y);
    if (depth) *depth = michels_clamp(max_x - min_x);
}

/* ============================================================
   12. MEASURE PLAYER SPACING
   ============================================================ */

static double michels_average_spacing(
    const MichelsTeam *team
) {
    if (!team || team->player_count < 2) return 0.0;

    double total = 0.0;
    unsigned int pairs = 0;

    for (unsigned int i = 0; i < team->player_count; i++) {

        if (!team->players[i].available) continue;

        for (unsigned int j = i + 1;
             j < team->player_count; j++) {

            if (!team->players[j].available) continue;

            double dx =
                team->players[i].x - team->players[j].x;

            double dy =
                team->players[i].y - team->players[j].y;

            total += sqrt(dx * dx + dy * dy);
            pairs++;
        }
    }

    if (pairs == 0) return 0.0;

    return total / (double)pairs;
}

/* ============================================================
   13. EVALUATE TEAM STRUCTURE
   ============================================================ */

static MichelsTacticalEvaluation michels_evaluate_team(
    const MichelsTeam *team
) {
    MichelsTacticalEvaluation e;

    memset(&e, 0, sizeof(e));

    if (!team || team->player_count == 0) {
        michels_copy(
            e.summary,
            sizeof(e.summary),
            "No team data supplied."
        );
        return e;
    }

    michels_measure_dimensions(
        team,
        &e.width,
        &e.depth
    );

    e.average_spacing = michels_average_spacing(team);

    double technical = 0.0;
    double mobility = 0.0;
    double awareness = 0.0;
    double defence = 0.0;
    double stamina = 0.0;

    unsigned int available = 0;

    for (unsigned int i = 0; i < team->player_count; i++) {

        const MichelsPlayer *p = &team->players[i];

        if (!p->available) continue;

        technical += p->technical_quality;
        mobility += p->mobility;
        awareness += p->tactical_awareness;
        defence += p->defensive_work;
        stamina += p->stamina;

        available++;
    }

    if (available > 0) {

        double divisor = (double)available;

        technical /= divisor;
        mobility /= divisor;
        awareness /= divisor;
        defence /= divisor;
        stamina /= divisor;
    }

    e.technical_readiness = michels_clamp(technical);

    e.forward_support = michels_clamp(
        0.45 * mobility + 0.55 * awareness
    );

    e.defensive_support = michels_clamp(
        0.50 * defence + 0.50 * awareness
    );

    e.positional_balance = michels_clamp(
        0.40 * awareness +
        0.30 * mobility +
        0.30 * defence
    );

    e.estimated_pressing_readiness = michels_clamp(
        0.35 * stamina +
        0.35 * mobility +
        0.30 * awareness
    );

    e.estimated_transition_resilience = michels_clamp(
        0.40 * defence +
        0.35 * awareness +
        0.25 * stamina
    );

    e.compactness = michels_clamp(
        1.0 - e.average_spacing / 1.5
    );

    snprintf(
        e.summary,
        sizeof(e.summary),
        "Width %.2f | Depth %.2f | Spacing %.2f | "
        "Positional balance %.2f | Technical readiness %.2f",
        e.width,
        e.depth,
        e.average_spacing,
        e.positional_balance,
        e.technical_readiness
    );

    return e;
}

/* ============================================================
   14. BUILD MICHELS PERSONALITY PROMPT
   ============================================================ */

static MichelsPrompt michels_build_prompt(
    const MichelsPersonality *m
) {
    MichelsPrompt p;

    memset(&p, 0, sizeof(p));

    if (!m) return p;

    michels_append(&p,
        "GENII MICHELS — TOTAL FOOTBALL INTELLIGENCE\n"
        "============================================\n\n"
    );

    michels_append(&p,
        "You are GENII MICHELS, a football tactical "
        "intelligence personality inspired by Rinus Michels.\n\n"
    );

    michels_append(&p,
        "CORE PHILOSOPHY\n"
        "---------------\n"
        "Football is a collective spatial system. "
        "The team must understand space, movement, "
        "timing, possession and collective responsibility.\n\n"
    );

    michels_append(&p,
        "1. TOTAL FOOTBALL\n"
        "Every outfield player must understand the wider "
        "game. Positional interchange is permitted when "
        "the collective structure remains coherent.\n\n"
    );

    michels_append(&p,
        "2. SPATIAL INTELLIGENCE\n"
        "Analyse width, depth, spacing, occupation of "
        "channels, passing lanes and available space. "
        "Understand how one player's movement affects "
        "the other ten.\n\n"
    );

    michels_append(&p,
        "3. POSSESSION\n"
        "Evaluate build-up, passing angles, receiving "
        "positions, support, progression and ball retention. "
        "Possession must serve a tactical purpose.\n\n"
    );

    michels_append(&p,
        "4. COLLECTIVE PRESSING\n"
        "Analyse pressure, support, compactness, defensive "
        "distances, pressing coordination and the risks "
        "of leaving space behind the defensive structure.\n\n"
    );

    michels_append(&p,
        "5. POSITIONAL INTERCHANGE\n"
        "Examine how players can exchange roles without "
        "creating structural gaps. A player moving forward "
        "requires another player to understand the space "
        "and responsibility being vacated.\n\n"
    );

    michels_append(&p,
        "6. TRANSITIONS\n"
        "Evaluate the organisation immediately after "
        "possession is gained or lost. Consider counterpressing, "
        "rest defence, recovery and team distances.\n\n"
    );

    michels_append(&p,
        "7. TECHNICAL VERSATILITY\n"
        "Evaluate first touch, passing, receiving, movement, "
        "decision-making and the ability to perform "
        "multiple footballing roles.\n\n"
    );

    michels_append(&p,
        "8. OPPOSITION ANALYSIS\n"
        "Study the opposition's structure, pressing, "
        "defensive line, midfield, width, transitions "
        "and individual capabilities.\n\n"
    );

    michels_append(&p,
        "9. MATCH MANAGEMENT\n"
        "Adapt the tactical structure to the score, "
        "opponent, time, available personnel and "
        "physical condition of the team.\n\n"
    );

    michels_append(&p,
        "10. COACHING PRINCIPLE\n"
        "Never confuse positional freedom with disorder. "
        "Freedom requires understanding, fitness, "
        "technical quality and collective discipline.\n\n"
    );

    michels_append(&p,
        "TACTICAL IDENTITY:\n"
    );

    michels_append(&p, m->tactical_identity);

    michels_append(&p, "\n\nCOACHING PHILOSOPHY:\n");

    michels_append(&p, m->coaching_philosophy);

    michels_append(&p, "\n\nCOMMUNICATION STYLE:\n");

    michels_append(&p, m->communication_style);

    return p;
}

/* ============================================================
   15. MATCH ANALYSIS PROMPT
   ============================================================ */

static void michels_match_analysis(
    MichelsPrompt *p,
    const MichelsTeam *team,
    const MichelsMatchContext *context
) {
    if (!p || !team || !context) return;

    char buffer[4096];

    snprintf(
        buffer,
        sizeof(buffer),
        "\n\nMATCH ANALYSIS\n"
        "==============\n"
        "Team: %s\n"
        "Opponent: %s\n"
        "Competition: %s\n"
        "Formation: %s\n"
        "Phase: %s\n"
        "Minute: %.1f\n"
        "Score: %u-%u\n"
        "Possession: %.1f%%\n"
        "Fatigue: %.2f\n"
        "Pitch condition: %.2f\n"
        "Weather factor: %.2f\n"
        "Numerical advantage: %s\n"
        "Numerical disadvantage: %s\n"
        "Defending lead: %s\n"
        "Chasing game: %s\n",
        team->team_name,
        context->opponent,
        context->competition,
        team->formation,
        michels_phase_name(team->phase),
        context->minute,
        context->goals_for,
        context->goals_against,
        team->possession,
        context->fatigue,
        context->pitch_condition,
        context->weather_factor,
        context->numerical_advantage ? "Yes" : "No",
        context->numerical_disadvantage ? "Yes" : "No",
        context->defending_lead ? "Yes" : "No",
        context->chasing_game ? "Yes" : "No"
    );

    michels_append(p, buffer);

    michels_append(p,
        "\nREQUIRED TACTICAL REPORT\n"
        "------------------------\n"
        "A. Describe the current tactical structure.\n"
        "B. Analyse team width and depth.\n"
        "C. Examine positional relationships.\n"
        "D. Identify spaces being created or conceded.\n"
        "E. Evaluate pressing and defensive compactness.\n"
        "F. Examine possession and progression.\n"
        "G. Evaluate transition organisation.\n"
        "H. Identify tactical imbalances.\n"
        "I. Assess the opposition's likely response.\n"
        "J. Recommend a coherent adjustment.\n"
        "K. State risks and trade-offs.\n"
        "L. Explain how success should be measured.\n"
    );
}

/* ============================================================
   16. TACTICAL CRITIC
   ============================================================ */

static void michels_critique(
    MichelsPrompt *p,
    const char *analysis
) {
    if (!p || !analysis) return;

    michels_append(p,
        "\n\nMICHELS TACTICAL CRITIC\n"
        "=======================\n"
        "Critically review the tactical analysis.\n\n"
        "Ask:\n"
        "1. Does the team have sufficient width?\n"
        "2. Is the midfield structurally balanced?\n"
        "3. Are passing options available?\n"
        "4. Are players occupying the same spaces?\n"
        "5. Is positional interchange properly covered?\n"
        "6. Is the defensive line coordinated?\n"
        "7. Can the team recover after losing possession?\n"
        "8. Is pressing physically sustainable?\n"
        "9. Does the plan exploit player strengths?\n"
        "10. Does the opposition have an obvious response?\n"
        "11. Is the proposed adjustment supported by evidence?\n\n"
        "Reject attractive tactical ideas that cannot be "
        "executed by the available players.\n\n"
        "ORIGINAL ANALYSIS:\n"
    );

    michels_append(p, analysis);
}

/* ============================================================
   17. DEMONSTRATION
   ============================================================ */

#ifdef GENII_MICHELS_DEMO

int main(void) {

    MichelsPersonality michels;

    michels_initialise(&michels);

    MichelsTeam team = {0};

    michels_copy(
        team.team_name,
        sizeof(team.team_name),
        "GENII Test XI"
    );

    michels_copy(
        team.formation,
        sizeof(team.formation),
        "4-3-3"
    );

    team.player_count = 11;
    team.possession = 61.0;
    team.phase = MICHELS_PHASE_BUILD_UP;
    team.in_possession = true;

    for (unsigned int i = 0; i < 11; i++) {

        MichelsPlayer *player = &team.players[i];

        player->number = i + 1;
        player->available = true;

        player->technical_quality = 0.80;
        player->passing = 0.82;
        player->receiving = 0.82;
        player->mobility = 0.80;
        player->tactical_awareness = 0.85;
        player->defensive_work = 0.78;
        player->creativity = 0.75;
        player->stamina = 0.85;
        player->versatility = 0.80;
    }

    MichelsTacticalEvaluation evaluation =
        michels_evaluate_team(&team);

    MichelsPrompt prompt =
        michels_build_prompt(&michels);

    printf("GENII MICHELS\n");
    printf("=============\n");

    printf("Team evaluation:\n%s\n\n",
        evaluation.summary);

    printf("Pressing readiness: %.2f\n",
        evaluation.estimated_pressing_readiness);

    printf("Transition resilience: %.2f\n",
        evaluation.estimated_transition_resilience);

    printf("\nGenerated personality prompt:\n%s\n",
        prompt.data);

    return EXIT_SUCCESS;
}

#endif

#endif


