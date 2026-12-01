#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.4/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest54
{
	TEST_CLASS(UnitTest54)
	{
	public:

		TEST_METHOD(TestS1_base)
		{
			double t = S1(1, 3, 4);
			Assert::AreEqual(0., t, 1e-12);
		}

		TEST_METHOD(TestS1_empty_range)
		{
			double t = S1(5, 3, 5);
			Assert::AreEqual(0., t, 1e-12);
		}

		// Один доданок (K == N): сума дорівнює f(K)
		TEST_METHOD(TestS1_single_term)
		{
			double t = S1(1, 1, 1);
			Assert::AreEqual(0.2661763297460454, t, 1e-12);
		}

		TEST_METHOD(TestS1_known_value)
		{
			double t = S1(1, 3, 1);
			Assert::AreEqual(-0.07793986099477918, t, 1e-12);
		}

		TEST_METHOD(TestS1_odd_symmetry)
		{
			double t = S1(-2, 2, -2);
			Assert::AreEqual(0., t, 1e-12);
		}

		TEST_METHOD(TestS1_matches_S0)
		{
			Assert::AreEqual(S0(1, 10), S1(1, 10, 1), 1e-12);
			Assert::AreEqual(S0(-5, 5), S1(-5, 5, -5), 1e-12);
			Assert::AreEqual(S0(3, 100), S1(3, 100, 3), 1e-12);
		}
	};
}