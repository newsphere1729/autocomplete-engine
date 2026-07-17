#include "../include/Trie.h"
#include "../include/CsvLoader.h"
#include <iostream>

int main() {

    Trie trie;

    loadCompaniesIntoTrie(trie, "data/companies.csv");

    std::string prefix = "A";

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