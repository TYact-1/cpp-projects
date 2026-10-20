#include <iostream>
#include <cassert>

void pattern(unsigned int n);
unsigned int log10(unsigned int n);
unsigned int count(unsigned int n, unsigned int bit);
unsigned int swap_bytes(unsigned int n, unsigned int b0, unsigned int b1);

void pattern(unsigned int n){

    for (unsigned int i{0}; i <= n; i++) {

        for (unsigned int j{0}; j < i; j++) {
            std::cout << " ";}

        for (unsigned int h{0}; h < 2 * (n - i) + 1; h++) {
            std::cout << "*";}

        std::cout << std::endl;}

    for (unsigned int i{n}; i > 0; --i) {

        for (unsigned int j{0}; j < i - 1; ++j) {
            std::cout << " ";}

        for (unsigned int j{0}; j < 2 * (n - i) + 3; ++j) {
            std::cout << "*";}

        std::cout << std::endl;}
}

unsigned int log10(unsigned int n) {

    assert(n != 0);

    unsigned int i{0};

    while (n >= 10) {
        n = n / 10;
        ++i;}

    return i;
}

unsigned int count(unsigned int n, unsigned int bit) {

    assert(bit == 0 || bit == 1);

    unsigned int result{0};

    for (unsigned int i{0}; i < sizeof(n) * 8; ++i) {

        if ((n & 1U) == bit) {
            ++result;
        }

        n = n >> 1;
    }

    return result;
}

unsigned int swap_bytes (unsigned int n, unsigned int b0, unsigned int b1) {

    assert(b0 <= 3 && b1 <= 3);

    if (b0 == b1) {
        return n;
    }

    unsigned int byte0{(n >> (b0 * 8)) & 0xFFU};
    unsigned int byte1{(n >> (b1 * 8)) & 0xFFU};

    unsigned int mask0{0xFFU << (b0 * 8)};
    unsigned int mask1{0xFFU << (b1 * 8)};

    n = n & ~(mask0 | mask1);
    n = n | (byte0 << (b1 * 8));
    n = n | (byte1 << (b0 * 8));

    return n;
}

int main() {

    // Q1
    std::cout << "Q1: start" << std::endl;

    pattern(0);
    pattern(1);
    pattern(3);
    pattern(5);

    std::cout << "Q1 finished" << std::endl;

    // Q2
    std::cout << "Q2 start" << std::endl;

    assert(log10(1) == 0);
    assert(log10(9) == 0);
    assert(log10(10) == 1);
    assert(log10(99) == 1);
    assert(log10(100) == 2);
    assert(log10(1000) == 3);
    assert(log10(12345) == 4);

    std::cout << "Q2 finished" << std::endl;

    // Q3
    std::cout << "Q3 start" << std::endl;

    assert(count(0, 1) == 0);
    assert(count(0, 0) == 32);
    assert(count(13, 1) == 3);
    assert(count(13, 0) == 29);
    assert(count(255, 1) == 8);
    assert(count(255, 0) == 24);

    std::cout << "Q3 finished" << std::endl;

    // Q4
    std::cout << "Q4 start" << std::endl;

    assert(swap_bytes(0x03020100U, 1, 3)
           == 0x01020300U);

    assert(swap_bytes(0x6f1b5a04U, 1, 3)
           == 0x5a1b6f04U);

    assert(swap_bytes(0x12345678U, 0, 2)
           == 0x12785634U);

    assert(swap_bytes(0x12345678U, 2, 2)
           == 0x12345678U);

    std::cout << "Q4 finished" << std::endl;

    return 0;
}