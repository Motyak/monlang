#ifndef AST_MULTILINE_SQUARE_BRACKETS_GROUP_H
#define AST_MULTILINE_SQUARE_BRACKETS_GROUP_H

#include <monlang/ast/ProgramSentence.h>

#include <utils/mystl/myvector.h>

struct MultilineSquareBracketsGroup {
    static const Sequence INITIATOR_SEQUENCE;
    static const Sequence TERMINATOR_SEQUENCE;
    static const my::vector<char> RESERVED_CHARACTERS;

    my::vector<ProgramSentence> sentences;

    size_t _tokenLen = 0;
    size_t _tokenId = 123456789;
    MultilineSquareBracketsGroup() = default;
    MultilineSquareBracketsGroup(const my::vector<ProgramSentence>&);
};

#endif // AST_MULTILINE_SQUARE_BRACKETS_GROUP_H
