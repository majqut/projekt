#pragma once
#include "Shift_Cypher.hpp"
#include <string>
#include "Cypher.hpp"

namespace bm{
    class Vigenere:public Shift{
    private:
        std::string m_key;
    public:
        using Cypher::fileencryption;
        using Cypher::filedecryption;

        Vigenere();
        Vigenere(std::string b);

        std::string encryption(const std::string& text) const override;
        std::string decryption(const std::string& cypher) const override;
    };
}
