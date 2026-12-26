#ifndef PROGRAM_H
#define PROGRAM_H

#include <monlang/ast/Program.h>

#include <monlang/ProgramSentence.h>
#include <monlang/common.h>

#include <utils/mystl/myvector.h>

template<>
struct MayFail_<Program> {
    my::vector<MayFail<MayFail_<ProgramSentence>>> sentences;

    size_t _tokenId = 123456789;

    MayFail_() = default;
    explicit MayFail_(const my::vector<MayFail<MayFail_<ProgramSentence>>>&);

    explicit MayFail_(const Program&);
    explicit operator Program() const;
};

MayFail<MayFail_<Program>> consumeProgram(std::istringstream&);

#endif // PROGRAM_H
