#include "pch.h"
#include "CppUnitTest.h"
#include "../Object5.1I.h"
#include "../Object5.1I.cpp"
#include "../Cursor5.1I.h"
#include "../Cursor5.1I.cpp"
#include "../ModelWindow5.1I.h"
#include "../ModelWindow5.1I.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest51I
{
	TEST_CLASS(UnitTest51I)
	{
	public:

		TEST_METHOD(TestCursorSize)
		{
			Cursor c;

			c.setSize(10);
			Assert::AreEqual(10, c.getSize());

			try
			{
				c.setSize(100);
				Assert::Fail(L"Exception should have been thrown for size 100");
			}
			catch (const Cursor::BadCursor& e)
			{
				Assert::IsNotNull(e.what());
			}
		}
	};
}