#include <iostream>
using namespace std;

string JoinString(string Names[], int size, string delim) {
    string Joined = "";
    for (int i = 0; i < size; i++) {

        Joined += Names[i] + delim;
    }
    return Joined.substr(0, Joined.length() - delim.length());
}

int main() {

    string Names[4] = { "Samir","Ahmed","Ibrahim","Elsayed" };
    int size = sizeof(Names) / sizeof(Names[0]);
    cout << "Array After Join " << endl;
    cout << JoinString(Names, size, "-");

    return 0;
}