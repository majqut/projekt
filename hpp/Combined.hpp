#pragma once
#include "Cypher.hpp"

namespace bm{

    /**
     * @brief Combines two ciphers into one composite cipher.
     * @details Encrypts in the supplied order and decrypts in reverse order.
     */
    class Combined:public Cypher{
    private:

        /** @brief Reference to the first cipher. */
        const Cypher& m_first;

        /** @brief Reference to the second cipher. */
        const Cypher& m_second;

    public:

        /** @brief Exposes file encryption as a public method. */
        using Cypher::fileencryption;

        /** @brief Exposes file decryption as a public method. */
        using Cypher::filedecryption;

        /**
         * @brief Creates a combined cipher from two existing ciphers.
         * @param first Cipher applied first during encryption.
         * @param second Cipher applied second during encryption.
         */
        Combined(Cypher& first, Cypher& second);

        /**
         * @brief Encrypts data using the first cipher and then the second.
         * @param text Data to encrypt.
         * @return Data encrypted twice.
         */
        std::string encryption(const std::string& text) const override;

        /**
         * @brief Decrypts data using the second cipher and then the first.
         * @param cypher Encrypted data.
         * @return Decrypted data.
         */
        std::string decryption(const std::string& cypher) const override;
    };

    /**
     * @brief Combines two ciphers using the addition operator.
     * @param first First cipher.
     * @param second Second cipher.
     * @return Combined object holding references to both ciphers.
     */
    Combined operator+(Cypher& first, Cypher& second);
}
