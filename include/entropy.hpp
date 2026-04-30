#pragma once

#include <string>
#include <vector>

class Entropy
{
public:
	void openWordList(const std::string& fileName);
	std::string generateEntropy(int wordCount);
private:
	std::string selectWord(const std::string& diceRoll);
	std::vector<std::string> m_words;
};