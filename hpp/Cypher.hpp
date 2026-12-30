#pragma once
#include <iostream>
#include <string>
#include <fstream>

namespace bm{
    class Cypher{
    public:

        virtual ~Cypher();

        virtual std::string encryption(const std::string& text) const = 0;
        virtual std::string decryption(const std::string& cypher) const = 0;

    protected:
        void fileencryption(const std::string& readpath, const std::string& writepath) const;

        void filedecryption(const std::string& readpath, const std::string& writepath) const;

        std::string uploadfile(const std::string& readpath) const;
        void writefile(const std::string& writepath, const std::string& data) const;
        
    };
}
