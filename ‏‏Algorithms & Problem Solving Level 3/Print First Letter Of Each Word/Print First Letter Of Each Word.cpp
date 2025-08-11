#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s1;
    cout << "Enter Your String ?" << endl;
    getline(cin, s1);
    return s1;
}
void PrintFirstLetterOfEachWord(string s1) {
    bool isFirstLetter = true;
    for (int i = 0; i < s1.length(); i++) {
        if (s1[i] != ' ' && isFirstLetter) {
            cout << s1[i] << endl;
        }
        isFirstLetter = (s1[i] == ' ' ? true : false);
    }
}
int main() {
    string myName = ReadUserString();
    PrintFirstLetterOfEachWord(myName);
    return 0;
}