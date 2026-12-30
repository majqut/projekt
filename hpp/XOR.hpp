#pragma once
#include "Cypher.hpp"
#include <string>

namespace bm{
    class XOR:public Cypher{
    private:
        std::string m_key;
    public:
        using Cypher::fileencryption;
        using Cypher::filedecryption;

        XOR();
        XOR(std::string b);

        std::string encryption(const std::string& text) const override;
        std::string decryption(const std::string& cypher) const override;
    };
}
