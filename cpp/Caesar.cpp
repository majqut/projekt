#include "../hpp/Caesar.hpp"

namespace bm{
    Caesar::Caesar(int a):m_shift(a){}

    std::string Caesar::encryption(const std::string& text) const {
        std::string result = text;
        for (auto&i:result){
            i = shiftLetter(i, m_shift);
        }
        return result;
    }

    std::string Caesar::decryption(const std::string& cypher) const {
        std::string result = cypher;
        for (auto&i:result){
            i = shiftLetter(i, -m_shift);
        }
        return result;
    }
}
