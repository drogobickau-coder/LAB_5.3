#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB_5.3/LAB_5.3.cpp"	


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest53
{
	TEST_CLASS(UnitTest53)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double x = 2.0;
			double expected = (sin(x) + 1) / (1 + cos(x));	
			double result = h(x);	
			Assert::AreEqual(expected, result);	
		}
	};
}
