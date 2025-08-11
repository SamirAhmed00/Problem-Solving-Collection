#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s;
    cout << "Enter Your String ?" << endl;
    getline(cin, s);
    return s;
}
int CountCapitalLetters(string s) {
    int capitalLetter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (isupper(s[i])) {
            capitalLetter++;
        }
    }
    return capitalLetter;
}
int CountSmallLetters(string s) {
    int SmalllLetter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (islower(s[i])) {
            SmalllLetter++;
        }
    }
    return SmalllLetter;
}
int main() {
    string s = ReadUserString();
    cout << "\nString Length = " << s.length() << endl;
    cout << "Capital Letters Count = " << CountCapitalLetters(s) << endl;
    cout << "Small Letters Count = " << CountSmallLetters(s) << endl;
    return 0;
}