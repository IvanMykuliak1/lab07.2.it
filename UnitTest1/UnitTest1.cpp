#include "pch.h"
#include "CppUnitTest.h"
#include "../PR07.2/PR07.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMethod1)
        {
            // Створюємо матрицю
            int** matrix = new int* [3];
            for (int i = 0; i < 3; i++) {
                matrix[i] = new int[4];
            }

            // Початкова матриця
            int temp[3][4] = {
                { 92, 62, 85, 18 },
                { 98, 79, 81, 99 },
                { 76, 42, 71, 86 }
            };

            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 4; j++) {
                    matrix[i][j] = temp[i][j];
                }
            }

            // Викликаємо функцію для обм
            swapMinMaxColumns(matrix, 3, 4);

            //Очікувана м
            int expected[3][4] = {
                { 92, 62, 18, 85 },  
                { 42, 79, 81, 99 },  
                { 76, 98, 71, 86 }
            };

            // Перевірка кожного елемента
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 4; j++) {
                    Assert::AreEqual(expected[i][j], matrix[i][j]);
                }
            }

            
            for (int i = 0; i < 3; i++) {
                delete[] matrix[i];
            }
            delete[] matrix;
        }
    };
}