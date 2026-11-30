#pragma once
#include "DebugNewOp.h"
#include <stdexcept>
#include <sstream>
#include <ostream>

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

	MyVector(int size)
		: m_size(validateSize(size)), pItems(m_size > 0 ? new double[m_size] {} : nullptr)
	{}

	~MyVector()
	{}

	int size() const
	{
		return m_size;
	}

	double get(int index) const
	{
		return pItems[validateIndex(index)];
	}

	void set(int index, double value)
	{
		pItems[validateIndex(index)] = value;
	}
};

std::ostream& operator<<(std::ostream& output, const MyVector& vector);
