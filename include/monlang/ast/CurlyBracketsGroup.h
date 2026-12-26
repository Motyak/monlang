#ifndef AST_CURLY_BRACKETS_GROUP_H
#define AST_CURLY_BRACKETS_GROUP_H

#include <monlang/ast/Program.h>
#include <monlang/ast/Term.h>

#include <utils/mystl/myvector.h>

#include <optional>

struct CurlyBracketsGroup : public Program {
    static const Sequence INITIATOR_SEQUENCE;
    static const Sequence TERMINATOR_SEQUENCE;
    static const my::vector<char> RESERVED_CHARACTERS;

    // inherited from Program
    // my::vector<ProgramSentence> sentences;
    std::optional<Term> term;

    size_t _tokenLen = 0;
    size_t _tokenId = 123456789;
    bool _dollars = false;
    CurlyBracketsGroup() = default;
    CurlyBracketsGroup(const my::vector<ProgramSentence>&);

  protected:
    CurlyBracketsGroup(const my::vector<ProgramSentence>&, const std::optional<Term>&);
};
using Subprogram = CurlyBracketsGroup;

struct CurlyBracketsTerm : public CurlyBracketsGroup {
    CurlyBracketsTerm(const Term&);
};

#endif // AST_CURLY_BRACKETS_GROUP_H
