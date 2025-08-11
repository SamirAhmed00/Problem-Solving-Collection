#include <iostream>
#include<iomanip>
using namespace std;
void FillMatrixWithOrderedNumbers(int arr[3][3], short Rows, short Cols) {
    short counter = 0;
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            counter++;
            arr[i][j] = counter;
        }
    }
}
void PrintMatrix(int arr[3][3], short Rows, short Cols) {
    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Cols; j++) {
            cout << setw(3) << arr[i][j] << "\t";
        }
        cout << endl;
    }
}
int main()
{
    int arr[3][3];
    FillMatrixWithOrderedNumbers(arr, 3, 3);
    cout << "The Following Is Ordered Matrix: \n";
    PrintMatrix(arr, 3, 3);


    system("pause>0");
    return 0;
}