#include "../hpp/Shift_Cypher.hpp"

namespace bm{
    char Shift::shiftLetter(char letter, int shift_Number) const {
        constexpr int asciiSize = '~' - ' ' + 1;
        int offset = ((shift_Number % asciiSize)+asciiSize) % asciiSize;

        if (letter>=' ' && letter<='~') {
            int pos = offset + letter;
            if (pos>'~'){
                pos -= asciiSize;
            }
            return pos;
        }
        return letter;
    }
}
