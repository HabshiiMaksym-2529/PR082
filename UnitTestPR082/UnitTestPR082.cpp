#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr8.x\PR082\PR082\PR082.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestPR082
{
	TEST_CLASS(UnitTestPR082)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			string s = "акула озеро один два коврик";
			size_t expected = 3;
			Assert::AreEqual(expected, CntOfWrds(s));
		}
	};
}
