#include "../hpp/Cypher.hpp"
#include <stdexcept>

namespace bm{
    Cypher::~Cypher() = default;

    void Cypher::fileencryption(const std::string& readpath, const std::string& writepath) const {
        std::string text = uploadfile(readpath);
        std::string code = encryption(text);
        writefile(writepath, code);
    }

    void Cypher::filedecryption(const std::string& readpath, const std::string& writepath) const {
        std::string text = uploadfile(readpath);
        std::string code = decryption(text);
        writefile(writepath, code);
    }

    std::string Cypher::uploadfile(const std::string& readpath) const {
        std::ifstream myfile(readpath, std::ios::binary);

        if (!myfile.is_open()){
            throw std::runtime_error("Cannot open input file");
        }
        return std::string(
            (std::istreambuf_iterator<char>(myfile)),
            std::istreambuf_iterator<char>()
        );
    }

    void Cypher::writefile(const std::string& writepath, const std::string& data) const {
        std::ofstream myfile(writepath, std::ios::binary);

        if (!myfile.is_open()){
            throw std::runtime_error("Cannot open output file");
        }
            myfile << data;
            myfile.close();

            if (myfile.fail()){
                throw std::runtime_error("Cannot write output file");
            }
    }
}
