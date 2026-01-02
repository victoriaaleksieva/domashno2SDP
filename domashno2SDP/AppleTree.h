#pragma once
class AppleTree
{
public:
	AppleTree(int data, AppleTree* left=nullptr,AppleTree* right=nullptr);

	void countApples(int& apples,int currentlvl,int &dept) const;
	void clear();
	
	int data;
	AppleTree* left;
	AppleTree* right;
};

