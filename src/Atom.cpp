#include <monlang/Atom.h>
#include <monlang/common.h>

#include <utils/loop-utils.h>
#include <utils/vec-utils.h>

MayFail<Atom> consumeAtom(const std::vector<char>& terminatorCharacters, std::istringstream& input) {
    TRACE_CUR_FUN();
    RECORD_INPUT_STREAM_PROGRESS();

    if (input.peek() == EOF) {
        return Malformed(Atom{}, ERR(995));
    }

    std::string value;

    LOOP_:
    until (input.peek() == EOF || peekAnyChar(terminatorCharacters, input)) {
        value += input.get();
    }

    if (peekSequence({':', ':'}, input)) {
        value += input.get(); // :
        value += input.get(); // :
        while (input.peek() == ':') {
            value += input.get(); // :
        }
        goto LOOP_;
    }
    if (peekSequence({'.', '.'}, input)) {
        value += input.get(); // .
        value += input.get(); // .
        while (input.peek() == '.') {
            value += input.get(); // .
        }
        goto LOOP_;
    }

    // means we hit a reserved character
    if (value.size() == 0) {
        return Malformed(Atom{}, ERR(992));
    }

    auto atom = Atom{value};
    atom._tokenLen = GET_INPUT_STREAM_PROGRESS();
    return atom;
}

Atom::Atom(const std::string& value) : value(value){}
