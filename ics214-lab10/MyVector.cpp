#include "MyVector.h"
#include <stdexcept>
#include <sstream>
#include <ostream>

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
		ss << "MyVector must be initialized with size of 0 or more.";
		throw std::length_error(ss.str());
	}

	return size;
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

