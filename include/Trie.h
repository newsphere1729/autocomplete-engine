#pragma once

#include "TrieNode.h"
#include <vector>
#include <string>

class Trie {
private:
    TrieNode* root;

    void collectWords(
        TrieNode* node,
        std::vector<std::pair<std::string, int>>& results);

public:
    Trie();

    void insert(const std::string& word, int frequency = 1);

    std::vector<std::pair<std::string, int>>
    searchPrefix(const std::string& prefix);
};