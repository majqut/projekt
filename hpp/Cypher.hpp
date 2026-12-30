#pragma once
#include <iostream>
#include <string>
#include <fstream>

namespace bm{

    /**
     * @brief Abstract base class for all ciphers.
     * @details Defines the common interface for encryption and file operations.
     */
    class Cypher{
    public:

        /** @brief Virtual destructor of the base class. */
        virtual ~Cypher();

        /**
         * @brief Encrypts the supplied data.
         * @param text Data to encrypt.
         * @return Encrypted data.
         */
        virtual std::string encryption(const std::string& text) const = 0;
        
        /**
         * @brief Decrypts the supplied data.
         * @param cypher Encrypted data.
         * @return Decrypted data.
         */
        virtual std::string decryption(const std::string& cypher) const = 0;

    protected:

        /**
         * @brief Encrypts file contents and saves the result.
         * @param readpath Path to the input file.
         * @param writepath Path to the output file.
         * @throws std::runtime_error If opening or writing a file fails.
         */
        void fileencryption(const std::string& readpath, const std::string& writepath) const;

         /**
         * @brief Decrypts file contents and saves the result.
         * @param readpath Path to the encrypted file.
         * @param writepath Path to the output file.
         * @throws std::runtime_error If opening or writing a file fails.
         */
        void filedecryption(const std::string& readpath, const std::string& writepath) const;

        /**
         * @brief Reads file contents in binary mode.
         * @param readpath Path to the input file.
         * @return Bytes read from the file.
         * @throws std::runtime_error If the file cannot be opened.
         */
        std::string uploadfile(const std::string& readpath) const;

         /**
         * @brief Writes data in binary mode, overwriting the file contents.
         * @param writepath Path to the output file.
         * @param data Data to write.
         * @throws std::runtime_error If opening or writing a file fails.
         */
        void writefile(const std::string& writepath, const std::string& data) const;
        
    };
}
