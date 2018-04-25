#pragma once

#include <stdexcept>
#include <unordered_map>
#include <vector>

namespace practice {

class FreqStack {
    std::unordered_map<int,std::size_t> frequency;
    std::vector<std::vector<int>> levels;
public:
    void push(int x) {
        auto count=++frequency[x];
        if (count>levels.size()) levels.emplace_back();
        levels[count-1].push_back(x);
    }
    int pop() {
        if (levels.empty()) throw std::out_of_range("Empty stack");
        auto& level=levels.back(); int x=level.back(); level.pop_back();
        if (level.empty()) levels.pop_back();
        if (--frequency.at(x)==0) frequency.erase(x);
        return x;
    }
};

} // namespace practice
