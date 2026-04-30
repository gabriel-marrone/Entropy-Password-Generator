#include "generator.hpp"
#include <string>
#include <random>
#include <iostream>

std::string Generator::numberGenerator()
{
	// Creates a seed
    std::random_device rd;

    // Uses said seed to populate MT.
    std::mt19937 gen(rd());
	
	// Generates number from 0 - 9 when called
    std::uniform_int_distribution<> distrib(1, 6);
		
	std::string finalNum{};
	
	/*
	 *	This is the for loop that generates the 5 digits
	 *	needed for the entropy generator to work, it uses
	 *	the MT algorithm 5 times and "glues" the numbers
	 *	generated each time to the finalNum variable.
	 */
	for (int i = 0; i < 5; i++) {
		int newNum{distrib(gen)};
		finalNum = finalNum + std::to_string(newNum);
	}
	
	return finalNum;
}