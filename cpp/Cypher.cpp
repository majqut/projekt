#include "../hpp/Cypher.hpp"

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
        std::ifstream myfile(readpath);
        return std::string(
            (std::istreambuf_iterator<char>(myfile)),
            std::istreambuf_iterator<char>()
        );
    }

    void Cypher::writefile(const std::string& writepath, const std::string& data) const {
        std::ofstream myfile(writepath);
            myfile << data;
    }
}
