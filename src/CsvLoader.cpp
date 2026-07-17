#include "../include/CsvLoader.h"

#include <fstream>
#include <sstream>
#include <iostream>

void loadCompaniesIntoTrie(Trie& trie, const std::string& filepath) {

    std::ifstream file(filepath);

    if (!file.is_open()) {
        std::cerr << "Failed to open file: "
                  << filepath << "\n";
        return;
    }

    std::string line;

    // Skip the header row
    std::getline(file, line);

    int count = 0;

    while (std::getline(file, line)) {

        std::stringstream ss(line);

        std::string symbol;
        std::string name;
        std::string freqStr;

        std::getline(ss, symbol, ',');
        std::getline(ss, name, ',');
        std::getline(ss, freqStr, ',');

        int frequency = freqStr.empty() ? 1 : std::stoi(freqStr);

        // Insert both ticker symbol and company name
        trie.insert(symbol, frequency);
        trie.insert(name, frequency);

        count++;
    }

    std::cout << "Loaded "
              << count
              << " companies into trie.\n";
}