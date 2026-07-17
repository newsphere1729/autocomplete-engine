#include "../include/Trie.h"
#include <algorithm>
Trie::Trie() {
    root = new TrieNode();
}

void Trie::insert(const std::string& word, int frequency) {

    TrieNode* current = root;

    for (char c : word) {

        if (current->children.find(c) == current->children.end()) {
            current->children[c] = new TrieNode();
        }

        current = current->children[c];
    }

    current->isEndOfWord = true;
    current->fullWord = word;
    current->frequency += frequency;
}

void Trie::collectWords(
    TrieNode* node,
    std::vector<std::pair<std::string, int>>& results) {

    // If this node marks the end of a word, add it to the results
    if (node->isEndOfWord) {
        results.push_back({node->fullWord, node->frequency});
    }

    // Recursively visit all child nodes
    for (auto& pair : node->children) {
        collectWords(pair.second, results);
    }
}
std::vector<std::pair<std::string, int>> Trie::searchPrefix(
    const std::string& prefix) {

    TrieNode* current = root;

    for (char c : prefix) {

        if (current->children.find(c) == current->children.end()) {
            return {};
        }

        current = current->children[c];
    }

    std::vector<std::pair<std::string, int>> results;

    collectWords(current, results);

    // Sort by frequency (highest first)
    std::sort(results.begin(), results.end(),
        [](const std::pair<std::string, int>& a,
           const std::pair<std::string, int>& b) {

            return a.second > b.second;
        });

    return results;
}