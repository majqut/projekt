#include "../hpp/Caesar.hpp"
#include <stdexcept>

namespace bm{
    Caesar::Caesar():m_shift(3){}
    Caesar::Caesar(int a):m_shift(a){
        if (m_shift <=0){
            throw std::invalid_argument("Caesar shift cannot be negative or zero");
        }
    }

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
