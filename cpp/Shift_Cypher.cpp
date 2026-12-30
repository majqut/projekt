#include "../hpp/Shift_Cypher.hpp"

namespace bm{
    char Shift::shiftLetter(char letter, int shift_Number) const {
        int offset = ((shift_Number % 95)+95) % 95;

        if (letter>=' ' && letter<='~') {
            int pos = offset + letter;
            if (pos>'~'){
                pos -= 95;
            }
            return pos;
        }
        return letter;
    }
}
