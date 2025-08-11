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
bool IsPalindromeMatrix(int arr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols / 2; j++) {
            if (arr[i][j] != arr[i][Cols - 1 - j]) {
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
    cout << "Matrix 1 Is : \n";
    int arr_one[3][3] = { {1,2,1},{5,6,5},{9,9,9} };
    PrintMatrix(arr_one, 3, 3);


    if (IsPalindromeMatrix(arr_one, 3, 3)) {
        cout << "Yes It's Palindrome Matrix" << endl;
    }
    else {
        cout << "No It's Not Palindrome Matrix" << endl;
    }

    return 0;
}