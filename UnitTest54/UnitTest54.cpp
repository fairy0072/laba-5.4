#include "pch.h"
#include "CppUnitTest.h"
#include "../laba 5.4/laba 5.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest54
{
	TEST_CLASS(UnitTest54)
	{
	public:
        TEST_METHOD(TestMethod1)
        {
            double p = P0(2, 4);
            Assert::AreEqual(3.1875, p, 0.0001);
        }

        TEST_METHOD(TestMethod2)
        {
            double p = P1(2, 4, 2);
            Assert::AreEqual(3.1875, p, 0.0001);
        }

        TEST_METHOD(TestMethod3)
        {
            double p = P2(2, 4, 4);
            Assert::AreEqual(3.1875, p, 0.0001);
        }

        TEST_METHOD(TestMethod4)
        {
            double p = P3(2, 4, 2, 1.0);
            Assert::AreEqual(3.1875, p, 0.0001);
        }

        TEST_METHOD(TestMethod5)
        {
            double p = P4(2, 4, 4, 1.0);
            Assert::AreEqual(3.1875, p, 0.0001);
        }


	};
}
