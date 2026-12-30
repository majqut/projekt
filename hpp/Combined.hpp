#pragma once
#include "Cypher.hpp"

namespace bm{

    class Combined:public Cypher{
    private:
        const Cypher& m_first;
        const Cypher& m_second;

    public:
        using Cypher::fileencryption;
        using Cypher::filedecryption;

        Combined(Cypher& first, Cypher& second);

        std::string encryption(const std::string& text) const override;
        std::string decryption(const std::string& cypher) const override;
    };

    Combined operator+(Cypher& first, Cypher& second);
}