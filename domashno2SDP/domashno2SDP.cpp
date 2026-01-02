// domashno2SDP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Parser.h"
#include <string>
#include "AppleTree.h"
#include "myVector.h"
int getTreeCount(std::string& input, int& pos)
{
    int treeCnt = 0;

    for (; pos < input.size() && (input[pos] == ' ' ||
        input[pos]=='\n'); pos++);

    for (; pos < input.size() && isdigit(input[pos]); pos++)
        treeCnt = treeCnt * 10 + (input[pos] - '0');

    return treeCnt;
}

int getPaths(std::string& input,int&pos)
{
    int paths = 0;

    for (; pos < input.size() && (input[pos] == ' ' 
        || input[pos] =='\n'); pos++);

    for (; pos < input.size() && isdigit(input[pos]); pos++)
        paths = paths * 10 + (input[pos] - '0');

    return paths;
}


int main()
{
   /* std::string input;
    int pos = 0;

    std::getline(std::cin, input);

    int pathCnt;
    int treeCnt;

    treeCnt = getTreeCount(input,pos);
    pathCnt = getPaths(input, pos);

    MyVector trees;

    for (int i = 0; i < treeCnt; i++)
    {
        std::getline(std::cin, input);
        trees.push_back(input);
    }
    for (int i = 0; i < treeCnt; i++)
    {
        std::getline(std::cin, input);

    }
    int appleRes = 0;
    int time=0;

    for (int i = 0; i < trees.getSize(); i++)
    {
        Tolkeniser parse(trees[i]);
        AppleTree* tree = parse.toTree();

        int dept=-1;
        tree->countApples(appleRes, 0, dept);
        time += (dept+1) * 2;

        tree->clear();
        delete tree;
        tree = nullptr;
    }

    std::cout << appleRes << " ";
    std::cout << time << " ";*/

    /*std::string test("(0 (3 x x) (8 (5 x x) x))");

    Parser pars(test);

    AppleTree* tree = pars.toTree();


    int apples = 0;
    int maxDepth = 0;

    tree->countApples(apples, 0, maxDepth); 

    std::cout << '\n';
    std::cout << "Apples: " << apples << "\n";
    std::cout << "time: " << 2*(maxDepth+1) << "\n";

    tree->clear();
    delete tree;*/



   

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
