#ifndef ATOM_H
#define ATOM_H

#include <monlang/ast/Atom.h>

#include <monlang/common.h>

#include <utils/mystl/myvector.h>

MayFail<Atom> consumeAtom(const my::vector<char>& terminatorCharacters, std::istringstream& input);

#endif // ATOM_H
