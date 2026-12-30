#pragma once
#include "Cypher.hpp"

namespace bm{

     /** @brief Abstract base class for ciphers that shift characters. */
    class Shift:public Cypher{
    protected:

        /**
         * @brief Shifts a character within the 95 printable ASCII characters (32-126).
         * @param letter Input character.
         * @param shift_Number Number of positions to shift (may be negative).
         * @return Shifted character, or unchanged character outside printable ASCII.
         */
        char shiftLetter(char letter, int shift_Number) const;

    };
}
