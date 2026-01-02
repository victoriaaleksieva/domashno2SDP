#pragma once
#include <string>
#include <stdexcept>
#include <iostream>
class MyVector
{
public:
	MyVector();
	MyVector(int cap);
	MyVector(const MyVector& other);
	MyVector& operator=(const MyVector& other);
	void resize();
	void push_back(std::string n);
	void pop_back();
	void print();
	int getSize();
	std::string operator[](int index);

private:
	int size;
	int cap;
	std::string* data;
};

