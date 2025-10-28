#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include <limits>
#include <locale>
#include <iostream>
#include "../lab6.4_rec/lab6.4_rec.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;


namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestFindMin)
        {
            vector<double> arr1 = { 5, 2, 8, 1, 9 };
            Assert::AreEqual(1.0, findMinRecursive(arr1));

            vector<double> arr2 = { -10, -5, -20, -1 };
            Assert::AreEqual(-20.0, findMinRecursive(arr2));

            vector<double> arr3 = { 5, -1, 0, 10 };
            Assert::AreEqual(-1.0, findMinRecursive(arr3));

            vector<double> arr4 = {};
            Assert::AreEqual(numeric_limits<double>::infinity(), findMinRecursive(arr4));
        }

        TEST_METHOD(TestSumBetweenPositive)
        {
            vector<double> arr1 = { 1, 2, 3, 4, 5 };
            Assert::AreEqual(9.0, sumBetweenPositiveRecursive(arr1));

            vector<double> arr2 = { 4, -1, -2, 5 };
            Assert::AreEqual(-3.0, sumBetweenPositiveRecursive(arr2));

            vector<double> arr3 = { -1, -2, -3, 0 };
            Assert::AreEqual(0.0, sumBetweenPositiveRecursive(arr3));

            vector<double> arr4 = { -1, 5, -2 };
            Assert::AreEqual(0.0, sumBetweenPositiveRecursive(arr4));

            vector<double> arr5 = { 1, 5, -2 };
            Assert::AreEqual(0.0, sumBetweenPositiveRecursive(arr5));

            vector<double> arr6 = {};
            Assert::AreEqual(0.0, sumBetweenPositiveRecursive(arr6));
        }

        TEST_METHOD(TestRearrangeArray)
        {
            vector<double> arr1 = { 1, 0, 3, 0, 5 };
            vector<double> expected1 = { 0, 0, 1, 3, 5 };
            rearrangeArrayRecursive(arr1);

            Assert::IsTrue(arr1 == expected1);

            vector<double> arr2 = { 0, 0, 0 };
            vector<double> expected2 = { 0, 0, 0 };
            rearrangeArrayRecursive(arr2);
            Assert::IsTrue(arr2 == expected2);

            vector<double> arr3 = { 1, 2, 3 };
            vector<double> expected3 = { 1, 2, 3 };
            rearrangeArrayRecursive(arr3);
            Assert::IsTrue(arr3 == expected3);

            vector<double> arr4 = {};
            vector<double> expected4 = {};
            rearrangeArrayRecursive(arr4);
            Assert::IsTrue(arr4 == expected4);
        }
    };
}