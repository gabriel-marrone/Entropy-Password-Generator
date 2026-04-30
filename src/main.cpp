#include <iostream>
#include <string>
#include <stdexcept>
#include "entropy.hpp"

int main() {
	Entropy entr;
	
	std::string numInput;
	std::string wordlistPath;
	int num;
	bool running{true};
	bool validNumber{false};
	
	while (running) {
		std::cout << "Welcome to the entropy password generator\n" << std::endl;
		
		std::cout << "Insert path to wordlist (Press enter for default): ";
		std::getline(std::cin, wordlistPath);
		
		if (wordlistPath.empty()) {
			wordlistPath = "wordlists/eff_large_wordlist.txt";
		}
		while(!validNumber) {
			std::cout<< "\nInsert number of words wanted in password (Default is 4): ";
			std::getline(std::cin, numInput);
			
			if (numInput.empty()) {
				num = 4;
				validNumber = true;
			} else {
				try {
					num = std::stoi(numInput);
					if (num <= 0) num = 4;
					validNumber = true;
				} catch(const std::invalid_argument e) {
					std::cout << "Not a valid number, try again!\n";
				}
			}
		}
		entr.openWordList(wordlistPath);
		std::string password = entr.generateEntropy(num);
		
		std::cout << "\nYour password: " << password << std::endl;
		
		running = false;
	}
    return 0;
}