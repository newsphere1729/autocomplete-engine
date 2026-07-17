#pragma once

#include <unordered_map>
#include <string>

struct TrieNode {
    std::unordered_map<char, TrieNode*> children;

    bool isEndOfWord = false;

    int frequency = 0;

    std::string fullWord;

    TrieNode() {}
};