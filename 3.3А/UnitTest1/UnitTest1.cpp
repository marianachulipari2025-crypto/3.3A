#include "pch.h"
#include "CppUnitTest.h"

#include "../3.3А/Vector3DPub.h"
#include "../3.3А/Vector3DPriv.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestPubAddition)
        {
            Vector3DPub v1(1, 2, 3);
            Vector3DPub v2(3, 4, 2);

            Vector3DPub result = v1 + v2;

            Assert::AreEqual(4.0, result.getX(), 0.001);
            Assert::AreEqual(6.0, result.getY(), 0.001);
            Assert::AreEqual(5.0, result.getZ(), 0.001);
        }

        TEST_METHOD(TestPubSubtraction)
        {
            Vector3DPub v1(1, 2, 3);
            Vector3DPub v2(3, 4, 2);

            Vector3DPub result = v1 - v2;

            Assert::AreEqual(-2.0, result.getX(), 0.001);
            Assert::AreEqual(-2.0, result.getY(), 0.001);
            Assert::AreEqual(1.0, result.getZ(), 0.001);
        }

        TEST_METHOD(TestPubScalarProduct)
        {
            Vector3DPub v1(1, 2, 3);
            Vector3DPub v2(3, 4, 2);

            double result = v1 * v2;

            Assert::AreEqual(17.0, result, 0.001);
        }

        TEST_METHOD(TestPubIncrement)
        {
            Vector3DPub v1(1, 2, 3);

            v1++;

            Assert::AreEqual(2.0, v1.getX(), 0.001);
            Assert::AreEqual(3.0, v1.getY(), 0.001);
            Assert::AreEqual(4.0, v1.getZ(), 0.001);
        }

        TEST_METHOD(TestPrivAdditionAndScalar)
        {
            Vector3DPriv vp1(4, 5, 6);
            Vector3DPriv vp2(2, 2, 2);

            Vector3DPriv sum = vp1 + vp2;

            Assert::AreEqual(6.0, sum.getX(), 0.001);
            Assert::AreEqual(7.0, sum.getY(), 0.001);
            Assert::AreEqual(8.0, sum.getZ(), 0.001);

            double scalar = vp1 * vp2;

            Assert::AreEqual(30.0, scalar, 0.001);
        }
    };
}