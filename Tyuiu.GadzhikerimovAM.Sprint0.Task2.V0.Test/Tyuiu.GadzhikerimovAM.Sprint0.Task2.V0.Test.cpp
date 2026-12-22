#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.GadzhikerimovAM.Sprint0.Task2.V0.Lib/Tyuiu.GadzhikerimovAM.Sprint0.Task2.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Test11
{
	TEST_CLASS(Test11)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			// Init
			ISprint0Task2V0* service = new Service();
			int a = 3;
			int b = 4;
			int c;

			//run
			c = service->Add(a, b);

			//valid
			Assert::AreEqual(7, c);


		}
	};
}
