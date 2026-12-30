#pragma once
#include "Shift_Cypher.hpp"
#include <string>
#include "Cypher.hpp"

namespace bm{

    /**
     * @brief Extended Vigenere cipher operating on printable ASCII characters.
     * @details Shifts are derived from consecutive bytes of the repeating key.
     * The key also advances for characters outside printable ASCII.
     */
    class Vigenere:public Shift{
    private:

        /** @brief Repeating encryption key. */
        std::string m_key;
    public:

        /** @brief Exposes file encryption as a public method. */
        using Cypher::fileencryption;

        /** @brief Exposes file decryption as a public method. */
        using Cypher::filedecryption;

        /** @brief Creates a cipher with the default key "key". */
        Vigenere();

        /**
         * @brief Creates a cipher with the specified key.
         * @param b Non-empty encryption key.
         * @throws std::invalid_argument If the key is empty.
         */
        Vigenere(std::string b);

        /**
         * @brief Encrypts text using shifts derived from the key.
         * @param text Text to encrypt.
         * @return Encrypted text.
         */
        std::string encryption(const std::string& text) const override;

        /**
         * @brief Decrypts text using inverse shifts.
         * @param cypher Encrypted text.
         * @return Decrypted text.
         */
        std::string decryption(const std::string& cypher) const override;
    };
}
