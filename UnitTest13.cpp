#include "pch.h"
#include "CppUnitTest.h"
#include "../6.3iter/6.3iner.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest13
{
	TEST_CLASS(UnitTest13)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[] = { 1, -2, 3, -4, 5, -6 };
			int n = sizeof(a) / sizeof(a[0]);
			int expected = -2 - 4 - 6; // -12
			int actual = SumNegative(a, n);
			Assert::AreEqual(expected, actual);
		}
		TEST_METHOD(TestMethod2)
		{
			double b[] = { 1.1, -2.2, 3.3, -4.4, 5.5, -6.6 };
			int n = sizeof(b) / sizeof(b[0]);
			double expected = -2.2 - 4.4 - 6.6; // -13.2
			double actual = SumNegative<double>(b, n);
			Assert::AreEqual(expected, actual, 0.0001); // точність для double
		}
	};
}
