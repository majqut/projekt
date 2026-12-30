#include "../hpp/Shift_Cypher.hpp"

namespace bm{
    char Shift::shiftLetter(char letter, int shift_Number) const {
        int offset = ((shift_Number % 26)+26) % 26;

        if (letter>='a' && letter<='z') {
            int pos = offset + letter;
            if (pos>'z'){
                pos -= 26;
            }
            if (pos<'a'){
                pos +=26;
            }
            return pos;
        }
        if (letter>='A' && letter<='Z') {
            int pos = offset + letter;
            if (pos>'Z'){
                pos -= 26;
            }
            if (pos<'A'){
                pos +=  26;
            }
            return pos;
        }
        return letter;

    }
}
