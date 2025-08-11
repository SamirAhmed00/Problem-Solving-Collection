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
            //                cout << setw(3) <<arr[i][j] << "\t";
        }
        cout << endl;
    }
}
void PrintMiddleCols(int arr[3][3], short Rows, short Cols) {
    short MiddleCol = Cols / 2;
    for (int i = 0; i < Rows; i++) {
        printf("%0*d\t", 2, arr[i][MiddleCol]);
        //        cout << setw(3) <<arr[i][1] << "\t";
    }
    cout << endl;
}
void PrintMiddleRows(int arr[3][3], short Rows, short Cols) {
    short MiddleRow = Rows / 2;
    for (int i = 0; i < Cols; i++) {
        printf("%0*d\t", 2, arr[MiddleRow][i]);
        //        cout << setw(3) <<arr[1][i] << "\t";
    }
    cout << endl;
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

    cout << "\nThe Middle Row Of Matrix Is : \n";
    PrintMiddleRows(arr_one, 3, 3);

    cout << "\nThe Middle Col Of Matrix Is : \n";
    PrintMiddleCols(arr_one, 3, 3);


    return 0;
}