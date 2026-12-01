#pragma once
#include "DebugNewOp.h"
#include <stdexcept>
#include <sstream>
#include <ostream>
#include <initializer_list>
#include <cstddef>

class MyVector
{
private:
	int m_size;
	double* pItems;

	int validateIndex(int index) const;

	static int validateSize(int size);
public:

	MyVector()
		: m_size(0), pItems(nullptr)
	{}

	explicit MyVector(int size);

	MyVector(std::initializer_list<double> list);

	MyVector(const MyVector& other);

	~MyVector() { delete[] pItems; }
	
	int size() const { return m_size; }

	double get(int index) const { return pItems[validateIndex(index)]; }

	void set(int index, double value) { pItems[validateIndex(index)] = value; }

	MyVector& operator=(const MyVector& other);

	double& operator[](int index) { return pItems[validateIndex(index)]; };

	const double& operator[](int index) const { return pItems[validateIndex(index)]; };
};

std::ostream& operator<<(std::ostream& output, const MyVector& vector);
