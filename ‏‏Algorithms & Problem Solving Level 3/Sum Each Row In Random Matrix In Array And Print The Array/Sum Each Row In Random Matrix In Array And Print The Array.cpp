#include <iostream>
#include<iomanip>
using namespace std;
int RandomNumber(int From, int To) {
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}
void Fill3x3Matrix(int arr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            arr[i][j] = RandomNumber(1, 100);
        }
    }
}
void PrintTwoDimensionalArray(int arr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            cout << setw(3) << arr[i][j] << "\t";
        }
        cout << endl;
    }
}
int RowSum(int arr[3][3], short Rows, short Cols) {
    int result = 0;
    for (int i = 0; i < Cols; i++) {
        result += arr[Rows][i];
    }
    return result;
}
void SumMatrixRowsInArray(int arr[3][3], int arrayOfResult[3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        arrayOfResult[i] = RowSum(arr, i, Cols);
    }
}
void PrintSumOfRowINMatrix(int arrayOfResult[3], short Rows) {
    cout << "\nThe Following Are The Sum Of Each Row In The Matrix: \n";
    for (int i = 0; i < Rows; i++) {
        cout << "Row " << i + 1 << " Sum =  " << arrayOfResult[i] << endl;
    }
}
int main()
{
    // Dont Forget in main Function
    srand((unsigned)time(NULL));
    int arr[3][3];
    int arrayOfResult[3];

    Fill3x3Matrix(arr, 3, 3);
    cout << "The Following Is 3x3 Random Matrix: \n";
    PrintTwoDimensionalArray(arr, 3, 3);


    SumMatrixRowsInArray(arr, arrayOfResult, 3, 3);
    PrintSumOfRowINMatrix(arrayOfResult, 3);

    return 0;
}