#include "pch.h"
#include "CppUnitTest.h"
#include "../PR51/PR51.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            double t = h(2, 1);
            double expected = (2.0 * 1.0) / (1 + 4 * 1);
            Assert::AreEqual(expected, t, 1e-6);
        }

        TEST_METHOD(TestMethod2)
        {
            double t = h(3, 3);
            double expected = (3.0 * 3.0) / (1 + 9 * 9);
            Assert::AreEqual(expected, t, 1e-6);
        }

        TEST_METHOD(TestMethod3)
        {
            double t = h(4, -2);
            double expected = (4.0 * -2.0) / (1 + 16 * 4);
            Assert::AreEqual(expected, t, 1e-6);
        }

        TEST_METHOD(TestMethod4)
        {
            double t = h(0, 5);
            double expected = 0.0;
            Assert::AreEqual(expected, t, 1e-6);
        }

        TEST_METHOD(TestMethod5)
        {
            double t = h(-3, 2);
            double expected = (-3.0 * 2.0) / (1 + 9 * 4);
            Assert::AreEqual(expected, t, 1e-6);
        }
    };
}
