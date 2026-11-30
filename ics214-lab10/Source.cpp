#include "TestSuite.h"
#include "DebugNewOp.h"
#include "MyVector.h"
#include <iostream>
#include <stdexcept>


int main()
{
	TestSuite::runTestSuite();
	_CrtMemDumpAllObjectsSince(NULL); // for detecting mem leaks

	try 
	{
		// test empty vector
		//MyVector empty = MyVector();
		
		// test negative size
		//MyVector negative = MyVector(-1);
		
		// test vector size 3
		MyVector three = MyVector(3);
		std::cout << three.get(0) << ' ' << three.get(1) << ' ' << three.get(2) << '\n';
		three.set(0, 1);
		three.set(1, 2);
		three.set(2, 3);
		std::cout << three.get(0) << ' ' << three.get(1) << ' ' << three.get(2) << '\n';
		std::cout << "three size: " << three.size() << '\n';

		//three.set(3, 1);
		//three.get(3);

		std::cout << three << '\n';


	}
	catch (std::exception& e)
	{
		std::cout << "exception: " << e.what() << '\n';
	}
	catch (...)
	{
		std::cout << "unhandled exception!\n";
	}
	return 0;
}