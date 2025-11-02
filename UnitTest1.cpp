#include "pch.h"
#include "CppUnitTest.h"
#include "../PR 5.1/lab 5.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Assert::AreEqual(g(2, 2, 2), 4,0.05);

		}
	};
}
