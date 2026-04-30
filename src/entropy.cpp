#include "entropy.hpp"
#include "generator.hpp"

#include <string>
#include <fstream>
#include <iostream>
#include <cctype>

void Entropy::openWordList(const std::string& fileName)
{
	std::string line;
	std::ifstream wordlist(fileName);
	
	if (wordlist.is_open()) {
		while(getline(wordlist, line)) {
			m_words.push_back(line);
		}
		wordlist.close();
		std::cout << "\nLoaded " << m_words.size() << " words." << std::endl;
	} else std::cout << "Unable to open file " << fileName << std::endl; 
}

std::string Entropy::selectWord(const std::string& diceRoll)
{
	/*
	 *	for loop that uses the diceRoll to find words on
	 *	the entropy list.
	 */
	for (int i = 0; i < m_words.size(); i++) {
		if (m_words[i].find(diceRoll) == 0) {
			size_t tabPos = m_words[i].find('\t');
			return m_words[i].substr(tabPos + 1);
		}
	}
	return ""; // if not found
}

std::string Entropy::generateEntropy(int wordCount)
{
	Generator gen;
	std::string result;
	
	/*
	 *	for loop that picks a word using wordCount
	 *  which is the number of words the user wants
	 *  in the password generated
	 */
	for (int i = 0; i < wordCount; i++) {
		std::string roll = gen.numberGenerator();
		std::string word = selectWord(roll);
		
		if(!word.empty()) {
			word[0] = std::toupper(word[0]); // capitalizes first letter of each word
			result = result + word;
		}
	}
	return result;
}