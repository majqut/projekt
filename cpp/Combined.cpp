#include "../hpp/Combined.hpp"

namespace bm{

    Combined::Combined(Cypher& first, Cypher& second) : m_first(first), m_second(second){}

    std::string Combined::encryption(const std::string& text) const {
        std::string result = m_first.encryption(text);
        result = m_second.encryption(result);
        return result;
    }

    std::string Combined::decryption(const std::string& cypher) const {
        std::string result = m_second.decryption(cypher);
        result = m_first.decryption(result);
        return result;
    }

    Combined operator+(Cypher& first, Cypher& second){
        return Combined(first, second);
    }
}