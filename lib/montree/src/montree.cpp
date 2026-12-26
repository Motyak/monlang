#include <montree/Print.h>

#include <montree/montree.h>

#include <monlang/visitors/visitor.h>

#include <iostream>

my::string montree::astToString(Ast_ ast, int TAB_SIZE) {
    std::ostringstream oss;
    visitAst_(Print(oss, TAB_SIZE), ast);
    auto res = (my::string)oss.str();
    // remove potential trailing newline
    if (!res.empty() && res.back() == NEWLINE) {
        res.pop_back();
    }
    return res;
}
