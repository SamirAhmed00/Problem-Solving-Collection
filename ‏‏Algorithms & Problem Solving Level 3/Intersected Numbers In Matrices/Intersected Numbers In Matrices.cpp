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
            arr[i][j] = RandomNumber(0, 10);
        }
    }
}
void PrintMatrix(int arr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}
bool IsNumberInMatrix(int arr[3][3], int Number, short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            if (Number == arr[i][j]) {
                return true;
            }
        }
    }
    return false;
}
void IntersectedNumbersInMatrices(int arr_one[3][3], int arr_two[3][3], short Rows, short Cols) {
    short Number;
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            Number = arr_one[i][j];
            if (IsNumberInMatrix(arr_two, Number, 3, 3)) {
                cout << Number << "\t";
            }

        }
    }
    cout << endl;
}
int main() {
    // Dont Forget in main Function
    srand((unsigned)time(NULL));
    int arr_one[3][3], arr_two[3][3];
    Fill3x3Matrix(arr_one, 3, 3);
    Fill3x3Matrix(arr_two, 3, 3);
    cout << "Matrix 1 Is : \n";
    PrintMatrix(arr_one, 3, 3);
    cout << "Matrix 2 Is : \n";
    PrintMatrix(arr_two, 3, 3);


    cout << "Intersected Numbers Are : " << endl;
    IntersectedNumbersInMatrices(arr_one, arr_two, 3, 3);
    return 0;
}