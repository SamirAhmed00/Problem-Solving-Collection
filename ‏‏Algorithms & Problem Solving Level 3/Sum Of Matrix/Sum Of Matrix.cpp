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
int main()
{
    // Dont Forget in main Function
    srand((unsigned)time(NULL));
    int arr_one[3][3];
    int arr_Rows[3];
    Fill3x3Matrix(arr_one, 3, 3);
    cout << "Matrix 1 Is : \n";
    PrintMatrix(arr_one, 3, 3);
    cout << "\nSum Of Matrix 1 Is : " << SumOfMatrix(arr_one, 3, 3) << endl;
    return 0;
}