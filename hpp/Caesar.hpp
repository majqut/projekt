#pragma once
#include "Shift_Cypher.hpp"
#include <string>
#include "Cypher.hpp"

namespace bm{
    class Caesar:public Shift{
    private:
        int m_shift;
    public:
        using Cypher::fileencryption;
        using Cypher::filedecryption;
    
        Caesar();
        Caesar(int a);

        std::string encryption(const std::string& text) const override;
        std::string decryption(const std::string& cypher) const override;
    };
}
