#include <iostream>
#include <iomanip>
#include <ctime>
#include <algorithm> 


//зап. динам≥чну матрицю ранд. числами
void fillMatrix(int** matrix, const int ROWS, const int COLUMNS, const int START, const int END) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            // √енерац≥€ випадкових чисел у д≥апазон≥ [START, END]
            matrix[i][j] = START + (rand() % (END - START + 1));
        }
    }
}

//виводить
void printMatrix(int** matrix, const int ROWS, const int COLUMNS) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            std::cout << std::setw(5) << matrix[i][j];
        }
        std::cout << std::endl;
    }
}


//хнаходить ≥ндекс м≥н. елемента у заданому стовпц≥
int findMinIndexInColumn(int** matrix, const int ROWS, const int col_index) {
    int min_val = matrix[0][col_index];
    int min_row_index = 0;

    for (int i = 1; i < ROWS; i++) {
        if (matrix[i][col_index] < min_val) {
            min_val = matrix[i][col_index];
            min_row_index = i;
        }
    }
    return min_row_index;
}


 //знаходить ≥ндекс макс. елемента у заданому стовпц≥
int findMaxIndexInColumn(int** matrix, const int ROWS, const int col_index) {
    int max_val = matrix[0][col_index];
    int max_row_index = 0;

    for (int i = 1; i < ROWS; i++) {
        if (matrix[i][col_index] > max_val) {
            max_val = matrix[i][col_index];
            max_row_index = i;
        }
    }
    return max_row_index;
}


 //м≥н€Ї м≥сц€ми м≥н≥мальний елемент кожного парн. ст. з максимальним елементом попереднього неп. ст.
void swapMinMaxColumns(int** matrix, const int ROWS, const int COLUMNS) {
    for (int even_col_index = 1; even_col_index < COLUMNS; even_col_index += 2) {

        int odd_col_index = even_col_index - 1;

        int min_row = findMinIndexInColumn(matrix, ROWS, even_col_index);

        int max_row = findMaxIndexInColumn(matrix, ROWS, odd_col_index);

        std::swap(matrix[min_row][even_col_index], matrix[max_row][odd_col_index]);
    }
}



int main() {
    srand(time(0));

    const int ROWS = 4, COLUMNS = 5, START = -50, END = 50;

    std::cout << "Matrix size: " << ROWS << "x" << COLUMNS << std::endl;
    std::cout << "Value range: [" << START << ", " << END << "]" << std::endl;

    //ств. матриц≥ 
    int** matrix = new int* [ROWS];
    for (int i = 0; i < ROWS; i++) matrix[i] = new int[COLUMNS];

    std::cout << "\n--- Start matrix ---" << std::endl;
    fillMatrix(matrix, ROWS, COLUMNS, START, END);
    printMatrix(matrix, ROWS, COLUMNS);

    //перестановка
    swapMinMaxColumns(matrix, ROWS, COLUMNS);

    std::cout << "\n--- Modificated matrix ---" << std::endl;
    printMatrix(matrix, ROWS, COLUMNS);

    //зв пам
    for (int i = 0; i < ROWS; i++) delete[] matrix[i];
    delete[] matrix;

    return 0;
}