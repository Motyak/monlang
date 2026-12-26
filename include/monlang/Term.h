#ifndef TERM_H
#define TERM_H

#include <monlang/ast/Term.h>

#include <monlang/Word.h>
#include <monlang/common.h>

#include <utils/mystl/myvector.h>

template <>
struct MayFail_<Term> {
    my::vector<MayFail<Word_>> words;

    size_t _tokenLen = 0;
    size_t _tokenId = 123456789;
    MayFail_() = default;
    explicit MayFail_(const my::vector<MayFail<Word_>>&);

    explicit MayFail_(const Term&);
    explicit operator Term() const;
};

MayFail<MayFail_<Term>> consumeTerm(const my::vector<char>& terminatorCharacters, std::istringstream& input);

// for SquareBracketsTerm only (very special case)..
MayFail<MayFail_<Term>> consumeTerm(const Sequence& terminatorSequence, std::istringstream& input);

// (no terminator at all)
MayFail<MayFail_<Term>> consumeTerm(std::istringstream& input);

#endif // TERM_H
