#pragma once
#include "Shift_Cypher.hpp"
#include <string>
#include "Cypher.hpp"

namespace bm{

    /** @brief Extended Caesar cipher operating on printable ASCII characters. */
    class Caesar:public Shift{
    private:

        /** @brief Number of positions to shift. */
        int m_shift;
    public:

        /** @brief Exposes file encryption as a public method. */
        using Cypher::fileencryption;

        /** @brief Exposes file decryption as a public method. */
        using Cypher::filedecryption;
    
        /** @brief Creates a cipher with the default shift of 3. */
        Caesar();

        /**
         * @brief Creates a cipher with the specified shift.
         * @param a Positive number of positions to shift.
         * @throws std::invalid_argument If the shift is zero or negative.
         */
        Caesar(int a);

        /**
         * @brief Encrypts text by shifting characters.
         * @param text Text to encrypt.
         * @return Encrypted text.
         */
        std::string encryption(const std::string& text) const override;

        /**
         * @brief Decrypts text by shifting characters in the opposite direction.
         * @param cypher Encrypted text.
         * @return Decrypted text.
         */
        std::string decryption(const std::string& cypher) const override;
    };
}
