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
void MultiplyMatrices(int arr_one[3][3], int arr_two[3][3], int arr_result[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            arr_result[i][j] = arr_one[i][j] * arr_two[i][j];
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
int main()
{
    // Dont Forget in main Function
    srand((unsigned)time(NULL));
    int arr_one[3][3], arr_two[3][3], arr_result[3][3];
    Fill3x3Matrix(arr_one, 3, 3);
    Fill3x3Matrix(arr_two, 3, 3);

    cout << "The Following Is 3x3 Random Matrix 1 : \n";
    PrintTwoDimensionalArray(arr_one, 3, 3);
    cout << "The Following Is 3x3 Random Matrix 2 : \n";
    PrintTwoDimensionalArray(arr_two, 3, 3);

    MultiplyMatrices(arr_one, arr_two, arr_result, 3, 3);
    cout << "The Following Is 3x3 Result Sum Of Matrices : \n";
    PrintTwoDimensionalArray(arr_result, 3, 3);
    return 0;
}