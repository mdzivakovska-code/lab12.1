#include "pch.h"
#include "CppUnitTest.h"
#include "..//lab12.1/lab12.1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Elem* p = new Elem;
			p->info = 1;
			p->link1 = new Elem;
			p->link1->info = 4;

			Assert::AreEqual(1, p->info);
			Assert::IsNotNull(p->link1);
			Assert::AreEqual(4, p->link1->info);
			delete p->link1;
			delete p;
		}

	};
}
