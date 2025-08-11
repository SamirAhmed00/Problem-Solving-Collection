#include <iostream>
#include<iomanip>
#include<vector>
using namespace std;

string JoinString(vector <string> Names, string delim) {
    string Joined = "";
    for (string& name : Names) {

        Joined += name + delim;
    }
    return Joined.substr(0, Joined.length() - delim.length());
}

int main() {

    vector <string> Names = { "Samir","Ahmed","Ibrahim","Elsayed" };
    cout << "Vector After Join " << endl;
    cout << JoinString(Names, " ");

    return 0;
}