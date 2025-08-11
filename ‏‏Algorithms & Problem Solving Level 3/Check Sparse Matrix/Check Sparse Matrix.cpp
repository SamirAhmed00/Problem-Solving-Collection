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
int CountNumberInMAtrix(int arr[3][3], short Rows, short Cols, int User_num) {
    int counter = 0;
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            if (arr[i][j] == User_num) {
                counter++;
            }
        }
    }
    return counter;
}
bool isSparceMatrix(int arr[3][3], short Rows, short Cols) {
    short MatrixSize = Rows * Cols;
    return (CountNumberInMAtrix(arr, 3, 3, 0) >= (MatrixSize / 2));
}
int main() {
    // Dont Forget in main Function
    srand((unsigned)time(NULL));
    int arr_one[3][3] = { {0,0,1}, {0,6,6}, {0,0,3} };
    //    Fill3x3Matrix(arr_one , 3 ,3);
    cout << "Matrix 1 Is : \n";
    PrintMatrix(arr_one, 3, 3);

    if (isSparceMatrix(arr_one, 3, 3)) {
        cout << "Yes : It's Sparse " << endl;
    }
    else {
        cout << "No : It's Not Sparse " << endl;
    }
    return 0;
}