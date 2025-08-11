#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s1;
    cout << "Enter Your String ?" << endl;
    getline(cin, s1);
    return s1;
}
string UpperFirstLetterofEachWord(string s1) {
    bool isFirstLetter = true;
    for (int i = 0; i < s1.length(); i++) {
        if (s1[i] != ' ' && isFirstLetter) {
            s1[i] = toupper(s1[i]);
        }
        isFirstLetter = (s1[i] == ' ' ? true : false);
    }
    return s1;
}
int main() {
    string myName = ReadUserString();
    myName = UpperFirstLetterofEachWord(myName);
    cout << myName;
    return 0;
}