#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;


void CreateMatrix(int** a, int rows, int cols, int Low, int High, int r = 0, int c = 0) {
    a[r][c] = Low + rand() % (High - Low + 1);
    if (c < cols - 1)
        CreateMatrix(a, rows, cols, Low, High, r, c + 1);
    else if (r < rows - 1)
        CreateMatrix(a, rows, cols, Low, High, r + 1, 0);
}


void PrintMatrix(int** a, int rows, int cols, int r = 0, int c = 0) {
    cout << setw(5) << a[r][c];
    if (c < cols - 1)
        PrintMatrix(a, rows, cols, r, c + 1);
    else {
        cout << endl;
        if (r < rows - 1)
            PrintMatrix(a, rows, cols, r + 1, 0);
        else
            cout << endl;
    }
}


int MaxInColumn(int** a, int rows, int col, int r = 0, int currentMax = INT32_MIN) {
    if (a[r][col] > currentMax)
        currentMax = a[r][col];
    if (r == rows - 1)
        return currentMax;
    return MaxInColumn(a, rows, col, r + 1, currentMax);
}

int SumMaxOddColumns(int** a, int rows, int cols, int col = 1) {
    if (col >= cols)
        return 0;
    return MaxInColumn(a, rows, col) + SumMaxOddColumns(a, rows, cols, col + 2);
}

int main() {
    srand((unsigned)time(NULL));

    int rows = 5, cols = 6;
    int Low = -10, High = 20;

    int** matrix = new int* [rows];
    for (int i = 0; i < rows; i++)
        matrix[i] = new int[cols];

    CreateMatrix(matrix, rows, cols, Low, High);
    cout << "Matrix:" << endl;
    PrintMatrix(matrix, rows, cols);

    int sum = SumMaxOddColumns(matrix, rows, cols);
    cout << "Sum of max elements in odd columns: " << sum << endl;

    for (int i = 0; i < rows; i++)
        delete[] matrix[i];
    delete[] matrix;

    return 0;
}