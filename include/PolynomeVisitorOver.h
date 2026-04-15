#pragma once
#include "PolynomeBaseVisitor.h"
#include "Monom.h"
//#include "Polynome.h"
#include <string.h>
#include <any>

#include <vector>

class Polynome;

class PolynomeBuilderVisitor : public PolynomeBaseVisitor {
public:
    // Посещение полинома (набор set'ов)
    antlrcpp::Any visitPoly(PolynomeParser::PolyContext* ctx) override;
    antlrcpp::Any visitSet(PolynomeParser::SetContext* ctx) override;
};