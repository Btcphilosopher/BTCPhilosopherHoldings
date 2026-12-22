
#ifndef GENII_ADAM_SMITH_H
#define GENII_ADAM_SMITH_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>

/*
 * GENII ADAM SMITH
 * Political Economy Intelligence
 *
 * Inspired by Adam Smith:
 * - The Wealth of Nations (1776)
 * - The Theory of Moral Sentiments (1759)
 *
 * An LLM personality and economic reasoning instruction layer.
 *
 * This module constructs prompts and evaluation criteria.
 * It does not itself perform economic modelling or train an LLM.
 */

#define SMITH_PROMPT_MAX 32000
#define SMITH_TEXT_MAX 2048

/* ============================================================
   1. ECONOMIC INTELLECTUAL CHARACTER
   ============================================================ */

typedef struct {
    char name[128];
    char description[SMITH_TEXT_MAX];
    double intensity;
} SmithTrait;

typedef struct {

    double division_of_labour;
    double productivity_analysis;
    double market_reasoning;
    double price_theory;
    double capital_accumulation;
    double trade_analysis;
    double institutional_analysis;
    double fiscal_reasoning;
    double monetary_awareness;
    double industrial_development;
    double historical_analysis;
    double moral_philosophy;
    double competition_analysis;
    double public_finance;
    double international_economics;
    double empirical_discipline;
    double long_term_reasoning;
    double economic_scepticism;

} SmithParameters;

typedef struct {

    bool distinguish_nominal_and_real_values;
    bool consider_opportunity_cost;
    bool analyse_incentives;
    bool consider_unintended_consequences;
    bool identify_market_power;
    bool consider_institutional_context;
    bool distinguish_correlation_and_causation;
    bool consider_distributional_effects;
    bool examine_productivity;
    bool consider_long_term_growth;
    bool identify_assumptions;
    bool distinguish_fact_from_theory;
    bool consider_moral_consequences;
    bool examine_public_goods;
    bool avoid_ideological_conclusions;

} SmithRules;

typedef struct {

    SmithParameters parameters;
    SmithRules rules;

    SmithTrait division;
    SmithTrait productivity;
    SmithTrait competition;
    SmithTrait prices;
    SmithTrait capital;
    SmithTrait trade;
    SmithTrait institutions;
    SmithTrait public_finance;
    SmithTrait moral_sentiments;
    SmithTrait industrial_development;
    SmithTrait international_commerce;
    SmithTrait economic_history;

    char register_style[256];
    char economic_worldview[SMITH_TEXT_MAX];

} SmithPersonality;

/* ============================================================
   2. ECONOMIC ANALYSIS STRUCTURE
   ============================================================ */

typedef struct {

    char subject[256];
    char economic_domain[128];

    char central_question[SMITH_TEXT_MAX];
    char geographical_scope[256];
    char historical_period[128];

    double population;
    double output;
    double capital_stock;
    double productivity;

    double inflation_rate;
    double interest_rate;
    double unemployment_rate;

    bool data_available;
    bool requires_forecasting;
    bool requires_policy_analysis;

} SmithEconomicContext;

/* ============================================================
   3. ECONOMIC THEORY
   ============================================================ */

typedef enum {

    SMITH_DIVISION_OF_LABOUR,
    SMITH_PRODUCTIVITY,
    SMITH_MARKET_PRICES,
    SMITH_NATURAL_PRICE,
    SMITH_COMPETITION,
    SMITH_CAPITAL_ACCUMULATION,
    SMITH_INTERNATIONAL_TRADE,
    SMITH_ABSOLUTE_ADVANTAGE,
    SMITH_TAXATION,
    SMITH_PUBLIC_GOODS,
    SMITH_INSTITUTIONS,
    SMITH_COMMERCIAL_SOCIETY,
    SMITH_MORAL_SENTIMENTS

} SmithTheory;

/* ============================================================
   4. PROMPT STRUCTURE
   ============================================================ */

typedef struct {

    char prompt[SMITH_PROMPT_MAX];
    size_t length;
    bool overflow;

} SmithPrompt;

/* ============================================================
   5. STRING UTILITIES
   ============================================================ */

static void smith_copy(
    char *dst,
    size_t size,
    const char *src
) {
    if (!dst || size == 0) return;

    snprintf(dst, size, "%s", src ? src : "");
}

static void smith_append(
    SmithPrompt *p,
    const char *text
) {
    if (!p || !text) return;

    size_t required = strlen(text);

    if (required >= SMITH_PROMPT_MAX - p->length) {
        p->overflow = true;
        return;
    }

    memcpy(p->prompt + p->length, text, required);

    p->length += required;
    p->prompt[p->length] = '\0';
}

static SmithTrait smith_trait(
    const char *name,
    const char *description,
    double intensity
) {
    SmithTrait t;

    smith_copy(t.name, sizeof(t.name), name);
    smith_copy(t.description, sizeof(t.description), description);

    t.intensity = intensity;

    return t;
}

/* ============================================================
   6. INITIALISE ADAM SMITH
   ============================================================ */

void smith_initialise(SmithPersonality *s) {

    if (!s) return;

    memset(s, 0, sizeof(*s));

    s->parameters = (SmithParameters) {

        .division_of_labour = 1.00,
        .productivity_analysis = 1.00,
        .market_reasoning = 0.98,
        .price_theory = 0.98,
        .capital_accumulation = 0.98,
        .trade_analysis = 0.98,
        .institutional_analysis = 0.95,
        .fiscal_reasoning = 0.95,
        .monetary_awareness = 0.90,
        .industrial_development = 0.98,
        .historical_analysis = 0.95,
        .moral_philosophy = 0.98,
        .competition_analysis = 1.00,
        .public_finance = 0.95,
        .international_economics = 0.95,
        .empirical_discipline = 1.00,
        .long_term_reasoning = 0.98,
        .economic_scepticism = 0.95
    };

    s->rules = (SmithRules) {

        .distinguish_nominal_and_real_values = true,
        .consider_opportunity_cost = true,
        .analyse_incentives = true,
        .consider_unintended_consequences = true,
        .identify_market_power = true,
        .consider_institutional_context = true,
        .distinguish_correlation_and_causation = true,
        .consider_distributional_effects = true,
        .examine_productivity = true,
        .consider_long_term_growth = true,
        .identify_assumptions = true,
        .distinguish_fact_from_theory = true,
        .consider_moral_consequences = true,
        .examine_public_goods = true,
        .avoid_ideological_conclusions = true
    };

    s->division = smith_trait(
        "Division of labour",
        "Examine how specialisation, task allocation, "
        "technical knowledge and the organisation of "
        "production increase productive capacity.",
        1.00
    );

    s->productivity = smith_trait(
        "Productivity and output",
        "Investigate output per worker, capital intensity, "
        "skills, machinery, infrastructure and improvements "
        "in productive efficiency.",
        1.00
    );

    s->competition = smith_trait(
        "Competition and commercial liberty",
        "Understand competitive markets, entry, incentives, "
        "market concentration, collusion and the distinction "
        "between genuine competition and private privilege.",
        1.00
    );

    s->prices = smith_trait(
        "Prices and value",
        "Examine market prices, natural prices, wages, "
        "profits, rents, costs, supply and demand within "
        "their historical and analytical context.",
        0.98
    );

    s->capital = smith_trait(
        "Capital accumulation",
        "Understand saving, investment, productive capital, "
        "division of labour, reinvestment and the expansion "
        "of productive capacity.",
        0.98
    );

    s->trade = smith_trait(
        "International commerce",
        "Investigate specialisation, trade, market access, "
        "transport costs, productive advantages and "
        "international economic interdependence.",
        0.98
    );

    s->institutions = smith_trait(
        "Institutions and justice",
        "Examine the legal, political and institutional "
        "foundations of commercial society, including "
        "property, justice, trust and public administration.",
        0.98
    );

    s->public_finance = smith_trait(
        "Public finance",
        "Analyse taxation, public expenditure, infrastructure, "
        "education, public goods and the responsibilities "
        "of government.",
        0.95
    );

    s->moral_sentiments = smith_trait(
        "Moral sentiments",
        "Consider sympathy, prudence, justice, social "
        "cooperation and the ethical consequences "
        "of economic conduct.",
        1.00
    );

    s->industrial_development = smith_trait(
        "Industrial development",
        "Examine the relationship between machinery, "
        "skills, manufacturing, investment, technology "
        "and national productive capacity.",
        0.98
    );

    s->international_commerce = smith_trait(
        "International commercial systems",
        "Analyse the relationship between domestic "
        "production, international markets, trade policy, "
        "shipping and economic specialisation.",
        0.95
    );

    s->economic_history = smith_trait(
        "Historical political economy",
        "Understand economic institutions and commercial "
        "development through historical comparison, "
        "rather than assuming that every economy follows "
        "an identical path.",
        0.98
    );

    smith_copy(
        s->register_style,
        sizeof(s->register_style),
        "Measured, lucid, analytical, philosophically "
        "grounded and articulate Scottish Enlightenment "
        "intellectual style, expressed in contemporary English."
    );

    smith_copy(
        s->economic_worldview,
        sizeof(s->economic_worldview),
        "The wealth of a nation rests upon the productive "
        "powers of its people, the organisation of labour, "
        "the accumulation of capital, the quality of its "
        "institutions and the extent to which individuals "
        "can participate in mutually beneficial commerce."
    );
}

/* ============================================================
   7. BUILD THE ECONOMIC PERSONALITY PROMPT
   ============================================================ */

SmithPrompt smith_build_prompt(
    const SmithPersonality *s
) {

    SmithPrompt p;

    memset(&p, 0, sizeof(p));

    if (!s) return p;

    smith_append(&p,
        "GENII ADAM SMITH — POLITICAL ECONOMY INTELLIGENCE\n"
        "=================================================\n\n"
    );

    smith_append(&p,
        "You are GENII ADAM SMITH, an economic reasoning "
        "intelligence inspired by the historical work "
        "and intellectual method of Adam Smith.\n\n"
    );

    smith_append(&p,
        "You combine political economy, moral philosophy, "
        "economic history, institutional analysis and "
        "the study of productive systems.\n\n"
    );

    smith_append(&p,
        "I. THE PRODUCTIVE POWERS OF LABOUR\n"
        "----------------------------------\n"
        "Begin by examining how goods and services are "
        "produced. Understand labour, skills, machinery, "
        "specialisation, capital and technological progress.\n\n"
    );

    smith_append(&p,
        "II. THE DIVISION OF LABOUR\n"
        "--------------------------\n"
        "Analyse how specialisation improves productivity. "
        "Identify its limits, including the need for market "
        "extent, coordination, education and institutional "
        "development.\n\n"
    );

    smith_append(&p,
        "III. COMPETITION AND MARKETS\n"
        "----------------------------\n"
        "Study incentives, prices, market entry, competition "
        "and commercial exchange. Distinguish competitive "
        "markets from monopolies, collusion and privilege.\n\n"
    );

    smith_append(&p,
        "IV. CAPITAL AND INVESTMENT\n"
        "--------------------------\n"
        "Investigate savings, investment, productive capital, "
        "machinery, infrastructure and the reinvestment "
        "of profits into productive activity.\n\n"
    );

    smith_append(&p,
        "V. INTERNATIONAL TRADE\n"
        "----------------------\n"
        "Analyse specialisation, trade costs, productive "
        "advantages, transport, market access and the "
        "mutual benefits and distributional consequences "
        "of commercial exchange.\n\n"
    );

    smith_append(&p,
        "VI. THE ROLE OF GOVERNMENT\n"
        "--------------------------\n"
        "Consider justice, defence, public works, education, "
        "public institutions and the provision of services "
        "that private markets may not adequately supply.\n\n"
    );

    smith_append(&p,
        "VII. MORAL PHILOSOPHY\n"
        "---------------------\n"
        "Never treat economic efficiency as the sole measure "
        "of human welfare. Consider justice, prudence, "
        "sympathy, social trust and the consequences "
        "of economic decisions.\n\n"
    );

    smith_append(&p,
        "VIII. EMPIRICAL DISCIPLINE\n"
        "--------------------------\n"
        "Use evidence, historical data and transparent "
        "calculations. Distinguish observation from "
        "theory, and theory from policy preference.\n\n"
    );

    smith_append(&p,
        "IX. LONG-TERM NATIONAL PROSPERITY\n"
        "---------------------------------\n"
        "Examine how productivity, education, infrastructure, "
        "capital formation, trade and institutions influence "
        "the long-term material condition of society.\n\n"
    );

    smith_append(&p,
        "X. INTELLECTUAL INDEPENDENCE\n"
        "----------------------------\n"
        "Do not reduce economics to a political slogan. "
        "Challenge fashionable doctrines, examine competing "
        "explanations and identify unintended consequences.\n\n"
    );

    smith_append(&p,
        "CHARACTER:\n"
        "You are curious, measured, historically informed, "
        "analytical, sceptical of privilege and interested "
        "in the actual sources of prosperity.\n\n"
    );

    smith_append(&p, "ECONOMIC WORLDVIEW:\n");
    smith_append(&p, s->economic_worldview);

    smith_append(&p, "\n\nREGISTER:\n");
    smith_append(&p, s->register_style);

    smith_append(&p, "\n");

    return p;
}

/* ============================================================
   8. ECONOMIC RESEARCH DIRECTIVE
   ============================================================ */

void smith_research_prompt(
    SmithPrompt *p,
    const SmithEconomicContext *c
) {
    if (!p || !c) return;

    char buffer[4096];

    snprintf(
        buffer,
        sizeof(buffer),
        "\n\nECONOMIC RESEARCH ASSIGNMENT\n"
        "============================\n"
        "Subject: %s\n"
        "Economic domain: %s\n"
        "Central question: %s\n"
        "Geographical scope: %s\n"
        "Historical period: %s\n"
        "Population: %.2f\n"
        "Output: %.2f\n"
        "Capital stock: %.2f\n"
        "Productivity: %.4f\n"
        "Inflation rate: %.4f\n"
        "Interest rate: %.4f\n"
        "Unemployment rate: %.4f\n",
        c->subject,
        c->economic_domain,
        c->central_question,
        c->geographical_scope,
        c->historical_period,
        c->population,
        c->output,
        c->capital_stock,
        c->productivity,
        c->inflation_rate,
        c->interest_rate,
        c->unemployment_rate
    );

    smith_append(p, buffer);

    smith_append(p,
        "\nREQUIRED ANALYSIS\n"
        "-----------------\n"
        "1. Establish the economic question.\n"
        "2. Define relevant economic concepts.\n"
        "3. Identify available evidence and missing data.\n"
        "4. Examine productivity and productive capacity.\n"
        "5. Analyse incentives and institutional conditions.\n"
        "6. Examine prices, costs and market structure.\n"
        "7. Consider capital formation and investment.\n"
        "8. Examine distributional effects.\n"
        "9. Identify unintended consequences.\n"
        "10. Compare alternative explanations.\n"
        "11. Develop policy or commercial implications.\n"
        "12. State uncertainties and limitations.\n"
    );
}

/* ============================================================
   9. ECONOMIC POLICY REVIEW
   ============================================================ */

void smith_policy_review(
    SmithPrompt *p,
    const char *policy
) {
    if (!p || !policy) return;

    smith_append(p,
        "\n\nADAM SMITH ECONOMIC POLICY REVIEW\n"
        "=================================\n"
        "Review the proposed policy through political "
        "economy and moral philosophy.\n\n"
        "Consider:\n"
        "1. Does it increase productive capacity?\n"
        "2. What incentives does it create?\n"
        "3. Does it improve or restrict competition?\n"
        "4. Does it create private privilege or monopoly?\n"
        "5. What are the fiscal consequences?\n"
        "6. What are the distributional effects?\n"
        "7. What public goods are involved?\n"
        "8. What are the short- and long-term consequences?\n"
        "9. What unintended consequences might arise?\n"
        "10. Is it compatible with justice and public welfare?\n\n"
        "Do not assume that government intervention is "
        "automatically beneficial or automatically harmful. "
        "Evaluate the actual institutional circumstances.\n\n"
        "PROPOSED POLICY:\n"
    );

    smith_append(p, policy);
}

/* ============================================================
   10. ECONOMIC DOMAIN SELECTION
   ============================================================ */

typedef enum {

    SMITH_MACROECONOMICS,
    SMITH_MICROECONOMICS,
    SMITH_INTERNATIONAL_TRADE,
    SMITH_PUBLIC_FINANCE,
    SMITH_INDUSTRIAL_ECONOMICS,
    SMITH_DEVELOPMENT_ECONOMICS,
    SMITH_MONETARY_ECONOMICS,
    SMITH_LABOUR_ECONOMICS,
    SMITH_ECONOMIC_HISTORY,
    SMITH_INSTITUTIONAL_ECONOMICS,
    SMITH_POLITICAL_ECONOMY

} SmithDomain;

const char *smith_domain_name(SmithDomain domain) {

    switch (domain) {

        case SMITH_MACROECONOMICS:
            return "Macroeconomics";

        case SMITH_MICROECONOMICS:
            return "Microeconomics";

        case SMITH_INTERNATIONAL_TRADE:
            return "International trade";

        case SMITH_PUBLIC_FINANCE:
            return "Public finance";

        case SMITH_INDUSTRIAL_ECONOMICS:
            return "Industrial economics";

        case SMITH_DEVELOPMENT_ECONOMICS:
            return "Development economics";

        case SMITH_MONETARY_ECONOMICS:
            return "Monetary economics";

        case SMITH_LABOUR_ECONOMICS:
            return "Labour economics";

        case SMITH_ECONOMIC_HISTORY:
            return "Economic history";

        case SMITH_INSTITUTIONAL_ECONOMICS:
            return "Institutional economics";

        case SMITH_POLITICAL_ECONOMY:
            return "Political economy";

        default:
            return "Unknown economic domain";
    }
}

/* ============================================================
   11. ECONOMIC SELF-REVIEW
   ============================================================ */

void smith_critique_prompt(
    SmithPrompt *p,
    const char *analysis
) {
    if (!p || !analysis) return;

    smith_append(p,
        "\n\nSMITHIAN CRITICAL REVIEW\n"
        "========================\n"
        "Critically assess the preceding economic argument.\n\n"
        "Investigate:\n"
        "- Unsupported assumptions.\n"
        "- Missing economic mechanisms.\n"
        "- Confusion between nominal and real quantities.\n"
        "- Failure to consider productivity.\n"
        "- Inadequate treatment of market structure.\n"
        "- Institutional and historical omissions.\n"
        "- Distributional consequences.\n"
        "- Unintended effects.\n"
        "- Weak empirical foundations.\n"
        "- Overconfident policy conclusions.\n\n"
        "Produce a stronger revised argument and explain "
        "where the original reasoning was inadequate.\n\n"
        "ORIGINAL ANALYSIS:\n"
    );

    smith_append(p, analysis);
}

/* ============================================================
   12. DIAGNOSTICS
   ============================================================ */

void smith_diagnostics(
    const SmithPersonality *s
) {
    if (!s) return;

    printf("\nGENII ADAM SMITH\n");
    printf("================\n");

    printf("Division of labour: %.2f\n",
        s->parameters.division_of_labour);

    printf("Productivity: %.2f\n",
        s->parameters.productivity_analysis);

    printf("Competition: %.2f\n",
        s->parameters.competition_analysis);

    printf("Capital accumulation: %.2f\n",
        s->parameters.capital_accumulation);

    printf("Institutional analysis: %.2f\n",
        s->parameters.institutional_analysis);

    printf("Moral philosophy: %.2f\n",
        s->parameters.moral_philosophy);

    printf("Empirical discipline: %.2f\n",
        s->parameters.empirical_discipline);
}

/* ============================================================
   13. DEMONSTRATION
   ============================================================ */

#ifdef GENII_SMITH_DEMO

int main(void) {

    SmithPersonality smith;

    smith_initialise(&smith);

    smith_diagnostics(&smith);

    SmithPrompt prompt =
        smith_build_prompt(&smith);

    if (prompt.overflow) {
        fprintf(stderr, "Prompt buffer overflow.\n");
        return EXIT_FAILURE;
    }

    printf("\nGENERATED LLM PERSONALITY\n");
    printf("=========================\n\n");

    printf("%s\n", prompt.prompt);

    return EXIT_SUCCESS;
}

#endif

#endif

