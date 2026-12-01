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

		MyVector v1{ 1.5, 2.5 };

		MyVector v2;

		v2 = v1;

		MyVector v{ 1.1, 1.2, 1.3 };
		std::cout << v[0];
		v[0] = 9.9;
		std::cout << v[0];
		
		const MyVector constVector{ 3.3, 3.5 };
		std::cout << constVector[0];
		//constVector[0] = 1.1;
		//MyVector num = 10;
	 
		//MyVector v3(v1);
		// 
		//v3.set(0, 9);
		// 
		//std::cout << v1 << v2 << v3;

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