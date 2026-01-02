#include "myVector.h"
#include <iostream>


MyVector::MyVector():size(0),cap(2)
{
	data = new std::string[cap];
}

MyVector::MyVector(int cap):cap(cap),size(0)
{
	data = new std::string[cap];
}

MyVector::MyVector(const MyVector& other):size(other.size),cap(other.cap)
{
	data = new std::string[other.cap];
	for (int i = 0; i < other.size; i++)
		data[i] = other.data[i];
	cap = other.cap;
	size = other.size;
}

MyVector& MyVector::operator=(const MyVector& other)
{
	if (this == &other)
	{
		return *this;
	}
	delete[] data;
	data = new std::string[other.cap];
	for (int i = 0; i < other.size; i++)
		data[i] = other.data[i];
	cap = other.cap;
	size = other.size;
	return *this;
}

void MyVector::resize()
{
	cap *= 2;
	std::string* newData = new std::string[cap];

	for (int i = 0; i < size; i++)
		newData[i] = data[i];

	delete[] data;
	data = newData;
}

void MyVector::pop_back()
{
	if (size == 0)
		throw std::out_of_range("Vector is empty");

	data[size - 1].clear();
	size--;
}

void MyVector::print()
{
	for (int i = 0; i < size; i++)
	{
		std::cout << data[i] << " ";
	}
}


int MyVector::getSize()
{
	return size;
}

std::string MyVector::operator[](int index)
{
	return data[index];
}

void MyVector::push_back(std::string n)
{
	if (size == cap)
		resize();

	data[size] = n;
	size++;
}




