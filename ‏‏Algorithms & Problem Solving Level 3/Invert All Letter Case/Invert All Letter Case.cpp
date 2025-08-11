#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s;
    cout << "Enter Your String ?" << endl;
    getline(cin, s);
    return s;
}
char InvertCharacterCase(char c1) {
    return isupper(c1) ? tolower(c1) : toupper(c1);
}
string InvertAllLetterCase(string s) {
    for (int i = 0; i < s.length(); i++) {
        s[i] = InvertCharacterCase(s[i]);
    }
    return s;
}
int main() {
    string s = ReadUserString();
    cout << "\nChar After Inverting Case : " << InvertAllLetterCase(s) << endl;
    return 0;
}