#include "MyVector.h"
#include <stdexcept>
#include <sstream>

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

