#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s;
    cout << "Enter Your String ?" << endl;
    getline(cin, s);
    return s;
}
bool IsVowel(char c) {
    c = tolower(c);
    return ((c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u'));
}

void PrintVowels(string s) {
    for (int i = 0; i < s.length(); i++) {
        if (IsVowel(s[i])) {
            cout << s[i] << "     ";
        }
    }
}
int main() {
    string s = ReadUserString();
    cout << "Vowels In String Is : ";
    PrintVowels(s);

    return 0;
}