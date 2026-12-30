#include <iostream>
#include "../hpp/Caesar.hpp"
#include "../hpp/Vinegere.hpp"
#include "../hpp/XOR.hpp"
#include "../hpp/Combined.hpp"

int main(){
    std::string text = "Hello World! 123";
    std::string code;

    bm::Caesar cezar;
    bm::Vigenere vigenere("pies");
    bm::XOR xorCipher("kot");

    // Caesar
    code = cezar.encryption(text);
    std::cout << "Caesar encrypted: " << code << "\n";
    std::cout << "Caesar decrypted: " << cezar.decryption(code) << "\n\n";

    // Vigenere
    code = vigenere.encryption(text);
    std::cout << "Vigenere encrypted: " << code << "\n";
    std::cout << "Vigenere decrypted: " << vigenere.decryption(code) << "\n\n";

    // XOR
    code = xorCipher.encryption(text);
    std::cout << "XOR decrypted: " << xorCipher.decryption(code) << "\n\n";

    // Combining two ciphers
    bm::Combined combined = cezar + vigenere;

    code = combined.encryption(text);
    std::cout << "Combined encrypted: " << code << "\n\n";
    std::cout << "Combined decrypted: " << combined.decryption(code) << "\n\n";

    // File encryption and decryption
    combined.fileencryption("a.txt", "b.txt");
    combined.filedecryption("b.txt", "c.txt");

    // Exception handling
    try{
        bm::XOR invalidCipher("");
    }
    catch (const std::exception& e){
        std::cout << e.what() << "\n";
    }

    return 0;
}