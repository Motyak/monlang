#ifndef AST_QUOTATION_H
#define AST_QUOTATION_H

#include <monlang/ast/common.h>

#include <utils/mystl/mystring.h>
#include <utils/mystl/myvector.h>

struct Quotation {
    static const Sequence DELIMITERS_SEQUENCE;
    static const Sequence MULTI_DELIMITERS_SEQUENCE;
    static const Sequence SUPER_INITIATOR_SEQUENCE;
    static const Sequence SUPER_TERMINATOR_SEQUENCE;
    static const my::vector<char> SINGLELINE_RESERVED_CHARACTERS;
    static const my::vector<char> SUPER_RESERVED_CHARACTERS;
    static const my::vector<char> MULTILINE_RESERVED_CHARACTERS;

    my::string quoted;

    size_t _tokenLen = 0;
    size_t _tokenId = 123456789;

    Quotation() = default;
    Quotation(const my::string&);
};

#endif // AST_QUOTATION_H
