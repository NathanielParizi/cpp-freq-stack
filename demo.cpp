#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    FreqStack s; for (int x:{5,7,5,7,4,5}) s.push(x);
    std::cout << s.pop() << ", " << s.pop() << '\n';
}
