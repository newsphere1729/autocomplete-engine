#pragma once

#include "Trie.h"
#include <string>

// Loads companies from a CSV file into the Trie
void loadCompaniesIntoTrie(Trie& trie, const std::string& filepath);