#include "pch.h"
#include "CppUnitTest.h"
#include "../lab9.2-1/lab9.2-1.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:


        TEST_METHOD(TestMethod1)
        {
            float x = 1.0f;
            float y = 5.0f;
            float z = 7.0f;
            float w;
            float expected = 36.0f;

            if (z > 1) {
                w = MAX(SQR(x - z), x - y);
            }
            else {
                w = MIN(x - y, y - z);
            }

            Assert::AreEqual(expected, w, 0.0001f);
        }


        TEST_METHOD(TestMethod2)
        {
            float x = 10.0f;
            float y = 5.0f;
            float z = 1.0f;
            float w;
            float expected = 4.0f;

            if (z > 1) {
                w = MAX(SQR(x - z), x - y);
            }
            else {
                w = MIN(x - y, y - z);
            }

            Assert::AreEqual(expected, w, 0.0001f);
        }
    };
}
