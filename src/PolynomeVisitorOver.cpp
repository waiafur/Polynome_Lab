#include "PolynomeVisitorOver.h"
#include "Polynome.h"

std::any PolynomeBuilderVisitor::visitPoly(PolynomeParser::PolyContext* ctx) {
    Polynome result;

    for (size_t i = 0; i < ctx->set().size(); ++i) {
        Monom m = std::any_cast<Monom>(visit(ctx->set(i)));
        if (!m.isVarsNull()) {
            result.insert(m);
        }
    }

    return result;
}

// Посещение одного терма (set)
std::any PolynomeBuilderVisitor::visitSet(PolynomeParser::SetContext* ctx) {
    double sign = 1.0;
    double coeff = 1.0;
    int x = 0, y = 0, z = 0;

    // Обрабатываем знак
    if (ctx->unar()) {
        std::string signStr = ctx->unar()->SIGN()->getText();
        if (signStr == "-") {
            sign = -1.0;
        }
    }

    // Обрабатываем коэффициент
    if (ctx->coef()) {
        if (ctx->coef()->NUMBER()) {
            coeff = std::stod(ctx->coef()->NUMBER()->getText());
        }
        else if (ctx->coef()->INTEGER()) {
            coeff = std::stod(ctx->coef()->INTEGER()->getText());
        }
    }

    // Обрабатываем переменные
    if (ctx->vars()) {
        for (auto monomCtx : ctx->vars()->monom()) {
            char var = monomCtx->VARIABLE()->getText()[0];
            int power = 1;
            if (monomCtx->val()) {
                power = std::stoi(monomCtx->val()->INTEGER()->getText());
            }

            switch (var) {
            case 'x': x = power; break;
            case 'y': y = power; break;
            case 'z': z = power; break;
            }
        }
    }

    double finalCoeff = sign * coeff;

    Monom m(finalCoeff, x, y, z);
    return m;
}