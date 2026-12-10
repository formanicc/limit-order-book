#include <iostream>
#include <list>
#include <vector>
int main() {
    std::vector<int> v{10, 20, 30, 40};
    std::list<int>   l{10, 20, 30, 40};

    auto it30 = std::next(l.begin(), 2);   // remember where 30 is
    size_t idx30 = 2;

    v.erase(v.begin() + 1);                // remove 20 from both
    l.erase(std::next(l.begin(), 1));

    std::cout << "vector, old index of 30 now holds: " << v[idx30] << "\n";
    std::cout << "list, saved iterator still points to: " << *it30 << "\n";
}