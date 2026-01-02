#pragma once
#include "myVector.h"
#include "AppleTree.h"
#include <stdexcept>
class Tolkeniser
{
public:
	Tolkeniser(const std::string& input);

	void getParsed();

	AppleTree* toTree();

	int size()
	{
		return parsed.getSize();
	}

	void print()
	{
		for (int i = 0; i < parsed.getSize(); ++i)
		{
			std::cout << parsed[i];
		}
	}
private:
	MyVector parsed;
	int position=0;
};

