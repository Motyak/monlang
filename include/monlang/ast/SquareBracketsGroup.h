#ifndef AST_SQUARE_BRACKETS_GROUP_H
#define AST_SQUARE_BRACKETS_GROUP_H

#include <monlang/ast/Term.h>

#include <utils/mystl/myvector.h>

struct SquareBracketsGroup {
    static const Sequence INITIATOR_SEQUENCE;
    static const Sequence CONTINUATOR_SEQUENCE;
    static const Sequence TERMINATOR_SEQUENCE;
    static const my::vector<char> RESERVED_CHARACTERS;

    my::vector<Term> terms;

    size_t _tokenLen = 0;
    size_t _tokenId = 123456789;
    SquareBracketsGroup() = default;
    SquareBracketsGroup(const my::vector<Term>&);
};

#endif // AST_SQUARE_BRACKETS_GROUP_H
