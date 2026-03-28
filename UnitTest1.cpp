#include "pch.h"
#include "CppUnitTest.h"
#include "../FractionOpen.h"
#include "../FractionPrivate.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(FractionTests)
	{
	public:

		TEST_METHOD(FractionOpen_Subtract)
		{
			FractionOpen f1(5, 75);
			FractionOpen f2(3, 50);
			FractionOpen result = f1 - f2;

			Assert::AreEqual(2L, result.getInteger());
			Assert::AreEqual(25, static_cast<int>(result.getFraction()));
		}

		TEST_METHOD(FractionOpen_Comparison)
		{
			FractionOpen f1(4, 30);
			FractionOpen f2(4, 30);
			FractionOpen f3(5, 10);

			Assert::IsTrue(f1 == f2);
			Assert::IsFalse(f1 != f2);
			Assert::IsTrue(f1 < f3);
			Assert::IsTrue(f3 > f1);
			Assert::IsTrue(f1 <= f2);
			Assert::IsTrue(f3 >= f2);
		}

		TEST_METHOD(FractionPrivate_Subtract)
		{
			FractionPrivate fp1(7, 80);
			FractionPrivate fp2(2, 95);
			FractionPrivate result = fp1 - fp2;

			Assert::AreEqual(4L, result.getInt());
			Assert::AreEqual(85, static_cast<int>(result.getFrac()));
		}

		TEST_METHOD(FractionPrivate_Comparison)
		{
			FractionPrivate fp1(1, 50);
			FractionPrivate fp2(1, 50);
			FractionPrivate fp3(2, 0);

			Assert::IsTrue(fp1 == fp2);
			Assert::IsFalse(fp1 != fp2);
			Assert::IsTrue(fp1 < fp3);
			Assert::IsTrue(fp3 > fp1);
			Assert::IsTrue(fp1 <= fp2);
			Assert::IsTrue(fp3 >= fp2);
		}
	};
}