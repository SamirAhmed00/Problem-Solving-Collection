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
void PrintMatrix(int arr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}
int MinNumberInMatrix(int arr[3][3], short Rows, short Cols) {
    int min_v = arr[0][0];
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            if (arr[i][j] < min_v) {
                min_v = arr[i][j];
            }
        }
    }
    return min_v;
}

int MaxNumberInMatrix(int arr[3][3], short Rows, short Cols) {
    int max_v = arr[0][0];
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            if (arr[i][j] > max_v) {
                max_v = arr[i][j];
            }
        }
    }
    return max_v;
}
int main() {
    // Dont Forget in main Function
    srand((unsigned)time(NULL));
    int arr_one[3][3];
    Fill3x3Matrix(arr_one, 3, 3);
    cout << "Matrix 1 Is : \n";
    PrintMatrix(arr_one, 3, 3);


    cout << "Minimum Number Is : " << endl;
    cout << MinNumberInMatrix(arr_one, 3, 3) << endl << endl;
    cout << "Maximum Number Is : " << endl;
    cout << MaxNumberInMatrix(arr_one, 3, 3) << endl << endl;

    return 0;
}