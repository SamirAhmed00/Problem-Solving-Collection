#include <iostream>
#include<iomanip>
using namespace std;
#include <vector>

void Fill3x3ORderedNums(int arr[3][3], short Rows, short Cols) {
    int counter = 0;
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            counter++;
            arr[i][j] = counter;
        }
    }
}
void PrintORderedNumsMatrix(int arr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}
void TransposeMatrix(int arr[3][3], int TransposedArr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            TransposedArr[j][i] = arr[i][j];
        }
    }
}

int main()
{
    int arr[3][3], TransposedArr[3][3];
    Fill3x3ORderedNums(arr, 3, 3);
    cout << "\n\nThe Following Is The 3x3 Ordered Matrix  : \n";
    PrintORderedNumsMatrix(arr, 3, 3);

    TransposeMatrix(arr, TransposedArr, 3, 3);
    cout << "\n\nThe Following Is The Transposed Matrix  : \n";
    PrintORderedNumsMatrix(TransposedArr, 3, 3);


    return 0;
}