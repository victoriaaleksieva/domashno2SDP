#include "Parser.h" 
 Tolkeniser::Tolkeniser(const std::string& input):position(0)
 {
	std::string curr;
	
	for (size_t i = 0; i < input.size(); i++)
	{
		char c = input[i];

		if (c == ' ' || c == '\n')
		{
			if (curr.size() != 0)
			{
				parsed.push_back(curr);
				curr.clear();
			}
		}
		else if (c == '(' || c == ')')
		{
			if (curr.size() != 0)
			{
				parsed.push_back(curr);
				curr.clear();
			}
			parsed.push_back(std::string(1, c));
		}
		else
		{
			curr.push_back(c);
		}
		
	}
	if (curr.size() != 0)
	{
		parsed.push_back(curr);
		curr.clear();
	}

 }


void Tolkeniser::getParsed()
{
	parsed.print();
}

AppleTree* Tolkeniser::toTree()
{
	while (position < parsed.getSize() && parsed[position].empty())
		position++;

	if (position >= parsed.getSize())
	{
		return nullptr;
    }

	if (parsed[position] == "X" || parsed[position] == "x")
	{
		position++;
		return nullptr;
	}

	if (parsed[position] != "(")
		throw std::invalid_argument("no such tree");

	position++;

	int rootVal = std::stoi(parsed[position]);
	position++;
	AppleTree* root = new AppleTree(rootVal);
	
	root->left = toTree();
	root->right = toTree();

	if (parsed[position] != ")")
		throw std::invalid_argument("no such tree");

	position++;

	return root;
}
