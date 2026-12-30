#pragma once
#include "Cypher.hpp"

namespace bm{
    class Shift:public Cypher{
    protected:
        char shiftLetter(char letter, int shift_Number) const;

    };
}
