#ifndef AST_PROGRAM_H
#define AST_PROGRAM_H

#include <monlang/ast/ProgramSentence.h>

#include <utils/mystl/myvector.h>

struct Program {
    my::vector<ProgramSentence> sentences;

    size_t _tokenId = 123456789;
    Program() = default;
    Program(const my::vector<ProgramSentence>&);
};

#endif // AST_PROGRAM_H
