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
int CountCharInString(char c, string s) {
    int counter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (c == s[i]) {
            counter++;
        }
    }
    return counter;
}
int main() {
    string s = ReadUserString();
    char c = ReadUserChar();
    cout << "\Letter '" << c << "' Count = " << CountCharInString(c, s) << endl;
    return 0;
}