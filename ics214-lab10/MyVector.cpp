#include "MyVector.h"
#include <stdexcept>
#include <sstream>
#include <ostream>

// Private
int MyVector::validateIndex(int index) const
{
		if (index < 0 || index >= m_size)
		{
			std::stringstream ss;
			ss << "Index out-of-range [0.." << m_size << ").";
			throw std::out_of_range(ss.str());
		}

		return index;
}

int MyVector::validateSize(int size)
{
	if (size < 0)
	{
		std::stringstream ss;
		ss << "MyVector must have a size of 0 or more.";
		throw std::length_error(ss.str());
	}

	return size;
}

// Public

MyVector::MyVector(int size)
	: MyVector()
{
	m_size = validateSize(size);
	if (m_size > 0)
	{
		pItems = new double[static_cast<std::size_t>(m_size)] {};
	}
}

MyVector::MyVector(std::initializer_list<double> list)
	: MyVector(static_cast<int>(list.size()))
{
	if (m_size > 0)
	{
		std::copy(list.begin(), list.end(), pItems);
	}
	
	//int index{ 0 };
	//for (double value : list)
	//{
	//	pItems[index] = value;
	//	index++;
	//}
}

MyVector::MyVector(const MyVector& other)
	: MyVector(other.m_size)
{
	for (int i = 0; i < m_size; i++)
	{
		pItems[i] = other.pItems[i];
	}
}

MyVector& MyVector::operator=(const MyVector& other)
{
	// self assignment
	if (this == &other)
	{
		return *this;
	}
	
	double* newItems = nullptr;

	if (other.m_size > 0)
	{
		newItems = new double[other.m_size];

		for (int i = 0; i < other.m_size; i++)
		{
			newItems[i] = other.pItems[i];
		}
	}
	
	delete[] pItems;

	m_size = other.m_size;
	pItems = newItems;

	return *this;

}



std::ostream& operator<<(std::ostream& output, const MyVector& vector)
{
	output << "[";

	for (int i = 0; i < vector.size(); i++)
	{
		if (i > 0)
		{
			output << ", ";
		}

		output << vector.get(i);
	}

	output << "]";
	return output;
}

