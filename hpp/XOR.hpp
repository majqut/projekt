#pragma once
#include "Cypher.hpp"
#include <string>

namespace bm{

    /**
     * @brief Modified XOR cipher operating on printable ASCII characters.
     * @details Characters outside the printable ASCII range remain unchanged.
     * Results outside the allowed range are left unchanged to preserve reversibility.
     */
    class XOR:public Cypher{
    private:

        /** @brief Repeating encryption key. */
        std::string m_key;
    public:

        /** @brief Exposes file encryption as a public method. */
        using Cypher::fileencryption;

        /** @brief Exposes file decryption as a public method. */
        using Cypher::filedecryption;

        /** @brief Creates a cipher with the default key "key". */
        XOR();

        /**
         * @brief Creates a cipher with the specified key.
         * @param b Non-empty encryption key.
         * @throws std::invalid_argument If the key is empty.
         */
        XOR(std::string b);

        /**
         * @brief Encrypts printable ASCII characters using a bounded XOR operation.
         * @param text Text to encrypt.
         * @return Encrypted text containing characters from the printable ASCII range
         *         and unchanged characters outside this range.
         */
        std::string encryption(const std::string& text) const override;

        /**
         * @brief Decrypts data by applying XOR again with the same key.
         * @param cypher Encrypted data.
         * @return Decrypted data.
         */
        std::string decryption(const std::string& cypher) const override;
    };
}
