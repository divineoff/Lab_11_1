#define _CRT_SECURE_NO_WARNINGS
#define UNIT_TEST

#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <cstdio>
#include "../Lab_11_1_C.c"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab111Tests
{
    TEST_CLASS(CountAbcSingleTest)
    {
    public:
        TEST_METHOD(TestCountAbcC)
        {
            const char* testFile = "test_abc.txt";
            {
                std::ofstream fout(testFile);
                fout << "abc 123 ababc abc";
            }

            int actual = count_abc_c(testFile);
            std::remove(testFile);

            Assert::AreEqual(3, actual);
        }
    };
}