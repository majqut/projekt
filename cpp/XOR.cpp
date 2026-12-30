#include "../hpp/XOR.hpp"
#include <stdexcept>

namespace bm{

    XOR::XOR():m_key("key"){}
    XOR::XOR(std::string b):m_key(b){
        if (m_key.empty()){
            throw std::invalid_argument("XOR key cannot be empty");
        }
    }

    std::string XOR::encryption(const std::string& text) const {
    std::string result = text;
    std::size_t a = 0;

    constexpr int asciiSize = '~' - ' ' + 1;

    for (auto&i:result){

        if (i >= ' ' && i <= '~'){
            unsigned char key = m_key[a % m_key.size()];
            int mask = (key % 31) + 1;

            int pos = (i - ' ') ^ mask;

            if (pos < asciiSize){
                i = pos + ' ';
            }
        }

        a += 1;
    }

    return result;
}

    std::string XOR::decryption(const std::string& cypher) const {
        return encryption(cypher);
    }
}
