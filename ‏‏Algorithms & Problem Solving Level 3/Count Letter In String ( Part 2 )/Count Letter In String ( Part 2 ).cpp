#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s;
    cout << "Enter Your String ?" << endl;
    getline(cin, s);
    return s;
}
char ReadUserChar() {
    char c;
    cout << "Enter Your Character To Count It ?" << endl;
    cin >> c;
    return c;
}
int CountCharInString(char c, string s, bool MatchCase = true) {
    int counter = 0;
    for (int i = 0; i < s.length(); i++) {

        if (MatchCase) {
            if (s[i] == c) {
                counter++;
            }
        }
        else {
            if (tolower(s[i]) == tolower(c)) {
                counter++;
            }
        }
    }
    return counter;
}
int CountCharInStringCapitalOrSmall(char c, string s) {
    int counter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (tolower(c) == s[i] || toupper(c) == s[i]) {
            counter++;
        }
    }
    return counter;
}
int main() {
    string s = ReadUserString();
    char c = ReadUserChar();
    cout << "\nLetter '" << c << "' Count = " << CountCharInString(c, s) << endl;
    cout << "\nLetter '" << char(tolower(c)) << "' Or '" << char(toupper(c)) << "' Count = " << CountCharInString(c, s, false) << endl;
    cout << "\nLetter '" << char(tolower(c)) << "' Or '" << char(toupper(c)) << "' Count = " << CountCharInStringCapitalOrSmall(c, s) << endl;
    return 0;
}