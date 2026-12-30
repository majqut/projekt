#include "../hpp/Vinegere.hpp"
#include <stdexcept>

namespace bm{
    Vigenere::Vigenere():m_key("key"){}
    Vigenere::Vigenere(std::string b):m_key(b){
        if (m_key.empty()){
            throw std::invalid_argument("Vigenere key cannot be empty");
        }
    }

    std::string Vigenere::encryption(const std::string& text) const {
        std::string result = text;
        int a = 0;
        int b = 0;
        int shift = 0;
        for (auto&i:result){
            b = a % m_key.size();
            shift = shiftLetter(m_key[b], 0)-'a';
            i = shiftLetter(i, shift);
            a += 1;
        }
        return result;
    }

    std::string Vigenere::decryption(const std::string& cypher) const {
        std::string result = cypher;
        int a = 0;
        int b = 0;
        int shift = 0;
        for (auto&i:result){
            b = a % m_key.size();
            shift = shiftLetter(m_key[b], 0)-'a';
            i = shiftLetter(i, -shift);
            a += 1;
        }
        return result;
    }
}
