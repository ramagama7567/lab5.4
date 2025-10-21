#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest55
{
    TEST_CLASS(UnitTest55)
    {
    public:

        TEST_METHOD(TestAllMethodsEqual)
        {
            int K = 1;
            int N = 5;

            double s0 = S0(K, N);
            double s1 = S1(K, N, K);
            double s2 = S2(K, N, N);
            double s3 = S3(K, N, K, 0);
            double s4 = S4(K, N, N, 0);

            // Усі способи повинні давати однаковий результат
            Assert::AreEqual(s0, s1, 1e-10);
            Assert::AreEqual(s0, s2, 1e-10);
            Assert::AreEqual(s0, s3, 1e-10);
            Assert::AreEqual(s0, s4, 1e-10);
        }

        TEST_METHOD(TestSmallRange)
        {
            int K = 1;
            int N = 1;

            double expected = (1 + sqrt(1 + 1.0 * 1.0)) / (1.0 * 1.0); // теоретичне значення
            double actual = S0(K, N);

            Assert::AreEqual(expected, actual, 1e-10);
        }
    };
}
