#ifndef AST_PROGRAM_SENTENCE_H
#define AST_PROGRAM_SENTENCE_H

#include <monlang/ast/Word.h>
#include <monlang/ast/common.h>

#include <utils/mystl/myvector.h>

struct Term; // for ProgramSentence(const Term&)

struct ProgramSentence {
    static const Sequence TAB_SEQUENCE;
    static const Sequence CONTINUATOR_SEQUENCE;
    static const Sequence TERMINATOR_SEQUENCE;
    static const my::vector<char> RESERVED_CHARACTERS;

    my::vector<ProgramWord> programWords;

    size_t _tokenLeadingNewlines = 0;
    size_t _tokenIndentSpaces = 0;
    size_t _tokenLen = 0;
    size_t _tokenTrailingNewlines = 0;
    size_t _tokenId = 123456789;

    ProgramSentence() = default;
    ProgramSentence(const my::vector<ProgramWord>&);

    explicit ProgramSentence(const Term&); // for casting term to sen
    explicit operator Term() const;
};

#endif // AST_PROGRAM_SENTENCE_H
