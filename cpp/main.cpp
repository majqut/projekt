#include <iostream>
#include "../hpp/Caesar.hpp"
#include "../hpp/Vinegere.hpp"

int main(){
    bm::Vigenere cezar("pies");
    

    cezar.filedecryption("../a.txt", "../b.txt");
}