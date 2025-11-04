#include "pch.h"
#include "CppUnitTest.h"
#include <climits>
#include "../lab7.2/lab7.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace MatrixUnitTest
{
    TEST_CLASS(MatrixTests)
    {
    public:

        TEST_METHOD(TestSumMaxOddColumns_Simple)
        {
            int rows = 3;
            int cols = 4;

            int** matrix = new int* [rows];
            for (int i = 0; i < rows; i++)
                matrix[i] = new int[cols];



            matrix[0][0] = 1; matrix[0][1] = 5; matrix[0][2] = 3; matrix[0][3] = 7;
            matrix[1][0] = 4; matrix[1][1] = 8; matrix[1][2] = 2; matrix[1][3] = 6;
            matrix[2][0] = 0; matrix[2][1] = 9; matrix[2][2] = 1; matrix[2][3] = 4;

            int sum = SumMaxOddColumns(matrix, rows, cols);



            Assert::AreEqual(16, sum);

            for (int i = 0; i < rows; i++)
                delete[] matrix[i];
            delete[] matrix;
        }
    };
}