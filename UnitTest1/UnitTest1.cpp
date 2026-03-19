#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-2.5/Pair.h"
#include "../ООП_РІ-13_Резниченко_ЛР-2.5/Long.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Long a(10, 20);
			Long b(5, 5);

			Long resAdd = a + b;

			int expectedFirst = 15;
			int expectedSecond = 25;

			int actualFirst = resAdd.getPair().getFirst();
			int actualSecond = resAdd.getPair().getSecond();

			Assert::AreEqual(expectedFirst, actualFirst);
			Assert::AreEqual(expectedSecond, actualSecond);
		}
	};
}
