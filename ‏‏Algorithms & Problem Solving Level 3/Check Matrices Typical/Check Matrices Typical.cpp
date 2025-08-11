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
            arr[i][j] = RandomNumber(1, 10);
        }
    }
}
void PrintMatrix(int arr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            printf("%0*d\t", 2, arr[i][j]);
        }
        cout << endl;
    }
}
int SumOfMatrix(int arr[3][3], short Rows, short Cols) {
    int result = 0;
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            result += arr[i][j];
        }
    }
    return result;
}
bool IsTypical(int arr_one[3][3], int arr_two[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            if (arr_one[i][j] != arr_two[i][j]) {
                return false;
            }
        }
    }
    return true;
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

    if (IsTypical(arr_one, arr_two, 3, 3)) {
        cout << "\nYes : Matrices Are Typical." << endl;
    }
    else {
        cout << "\nNo : Matrices Are Not Typical." << endl;
    }
    return 0;
}