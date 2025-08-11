#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s1;
    cout << "Enter Your String ?" << endl;
    getline(cin, s1);
    return s1;
}
string UpperAllLetters(string s1) {
    for (int i = 0; i < s1.length(); i++) {
        s1[i] = toupper(s1[i]);
    }
    return s1;
}string LowerAllLetters(string s1) {
    for (int i = 0; i < s1.length(); i++) {
        s1[i] = tolower(s1[i]);
    }
    return s1;
}
int main() {
    string myName = ReadUserString();
    cout << "\n\nString After Upper : " << endl;
    myName = UpperAllLetters(myName);
    cout << myName << endl;
    cout << "\n\nString After Lower : " << endl;
    myName = LowerAllLetters(myName);
    cout << myName << endl;
    return 0;
}