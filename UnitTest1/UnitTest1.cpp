#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_07_2.it/lab_07_2.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int r0[] = { 10, 100, 8, 1 };
			int r1[] = { 5, 100, 7, 1 };
			int r2[] = { 20, 100, 9, 1 };

			int* a[] = { r0, r1, r2 };
			int result = 0;

			SearchMaxEl(a, 3, 4, result);

			Assert::AreEqual(7, result);
		}
	};
}
