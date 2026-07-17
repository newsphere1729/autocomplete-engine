#include "../include/Trie.h"
#include <iostream>

int main() {

    Trie trie;

    trie.insert("apple", 10);
    trie.insert("app", 5);
    trie.insert("application", 3);
    trie.insert("apply", 7);
    trie.insert("banana", 8);

    std::string prefix = "app";

    auto results = trie.searchPrefix(prefix);

    std::cout << "Suggestions for '" << prefix << "':\n";

    for (auto& p : results) {
        std::cout << "  "
                  << p.first
                  << " (freq: "
                  << p.second
                  << ")\n";
    }

    return 0;
}