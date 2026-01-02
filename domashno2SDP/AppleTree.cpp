#include "AppleTree.h"

AppleTree::AppleTree(int data,
	AppleTree* left,
	AppleTree* right):data(data),left(left),right(right)
{

}

void AppleTree::countApples(int& apples, int currentlvl, int &dept) const
{
	if (currentlvl > dept)
	{
		dept = currentlvl;
	}
	if (data > 0)
	{
		apples++;
	}
	if (left)
		left->countApples(apples, currentlvl+1, dept);

	if(right)
		right->countApples(apples, currentlvl+1, dept);
}

void AppleTree::clear()
{
	if (left)
	{
		left->clear();
		left = nullptr;
	}
	if (right)
	{
		right->clear();
		right = nullptr;
	}
}


