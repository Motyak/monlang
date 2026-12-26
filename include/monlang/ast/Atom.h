#ifndef AST_ATOM_H
#define AST_ATOM_H

#include <utils/mystl/mystring.h>

struct Atom {
    my::string value;

    size_t _tokenLen = 0;
    size_t _tokenId = 123456789;
    Atom() = default;
    Atom(const my::string&);
};

#endif // AST_ATOM_H
