#ifndef AST_ASSOCIATION_H
#define AST_ASSOCIATION_H

#include <monlang/ast/Word.h>
#include <monlang/ast/common.h>

#include <utils/mystl/myvector.h>

using AssociationLeftPart = std::variant<
    Atom*,
    Quotation*,
    /* no SquareBracketsTerm* here */
    GROUP_ENTITIES,
    POSTFIXES,
    Path*
    /* no Association* here */
>;

struct Association {
    static const Sequence SEPARATOR_SEQUENCE;
    static const my::vector<char> RESERVED_CHARACTERS;

    AssociationLeftPart leftPart;
    Word rightPart;

    size_t _tokenLen = 0;
    size_t _tokenId = 123456789;
    Association() = default;
    Association(const AssociationLeftPart&, const Word&);
};

#endif // AST_ASSOCIATION_H
