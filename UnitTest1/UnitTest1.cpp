#include "pch.h"
#include "CppUnitTest.h"
#define main main_test
#include "../lab8.1.rec/lab8.1.rec.cpp"	

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			char str[100] = "xnxoy";
			Assert::AreEqual(1, Count(str, 0));
			char tmp[100];
			Change(str, tmp, 0, 0);
			Assert::IsTrue(strcmp("x**y", str)==0);

		}
		TEST_METHOD(TestMethod2)
		{
			char str[100] = "nnnooo";
			Assert::AreEqual(2, Count(str, 0));

			char tmp[100];
			Change(str, tmp, 0, 0);
			Assert::IsTrue(strcmp("n**oo", str) == 0);
		}
	};
}
