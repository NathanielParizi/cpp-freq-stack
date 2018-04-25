#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    FreqStack s; for (int x:{5,7,5,7,4,5}) s.push(x);
    for (int x:{5,7,5,4,7,5}) assert(s.pop()==x);
}
