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
int ReadMatrixCount() {
    int User_num;
    cout << "Enter The Number To Count In Matrix? ";
    cin >> User_num;
    return User_num;
}
bool IsNumberExist(int arr[3][3], int user_num, short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            if (arr[i][j] == user_num) {
                return true;
            }
        }
    }
    return false;
}
int main() {
    // Dont Forget in main Function
    srand((unsigned)time(NULL));
    int arr_one[3][3];
    Fill3x3Matrix(arr_one, 3, 3);
    cout << "Matrix 1 Is : \n";
    PrintMatrix(arr_one, 3, 3);



    int user_num = ReadMatrixCount();

    if (IsNumberExist(arr_one, user_num, 3, 3)) {
        cout << "Yes : It's There " << endl;
    }
    else {
        cout << "No : It's Not There " << endl;
    }

    return 0;
}