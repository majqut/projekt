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
        for (auto&i:result){
            i = i ^ m_key[a % m_key.size()];
            a += 1;
        }
        return result;
    }

    std::string XOR::decryption(const std::string& cypher) const {
        return encryption(cypher);
    }
}
