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
            arr[i][j] = RandomNumber(0, 1);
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
bool IsScalar(int arr_one[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            if (i == j && arr_one[i][j] != arr_one[0][0]) {
                return false;
            }
            else if (i != j && arr_one[i][j] != 0) {
                return false;
            }
        }
    }
    return true;
}
int main() {
    // Dont Forget in main Function
    srand((unsigned)time(NULL));
    //    int arr_one[3][3];
    //    Fill3x3Matrix(arr_one , 3 ,3);
    int arr_one[3][3] = { {9,0,0}, {0,9,0} , {0,0,9} };
    cout << "Matrix 1 Is : \n";
    PrintMatrix(arr_one, 3, 3);

    if (IsScalar(arr_one, 3, 3)) {
        cout << "\nYes : Matrices Are Scalar." << endl;
    }
    else {
        cout << "\nNo : Matrices Are Not Scalar." << endl;
    }
    return 0;
}