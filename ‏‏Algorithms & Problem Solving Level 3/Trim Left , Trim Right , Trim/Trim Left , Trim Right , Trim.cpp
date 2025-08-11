#include <iostream>
#include<iomanip>
#include<vector>
using namespace std;
string ReadUserString() {
    string s;
    cout << "Enter Your String ?" << endl;
    getline(cin, s);
    return s;
}
string TrimLeft(string s) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            return s.substr(i, s.length() - 1);
        }
    }
    return "";
}
string TrimRight(string s) {
    for (int i = s.length() - 1; i >= 0; i--) {
        if (s[i] != ' ') {
            return s.substr(0, i + 1);
        }
    }
    return "";
}

string Trim(string s) {
    s = TrimLeft(s);
    s = TrimRight(s);
    return s;
}
int main() {
    string s = ReadUserString();
    cout << "\nString : " << s << " ." << endl;
    cout << "\nTrim Left : " << TrimLeft(s) << " ." << endl;
    cout << "\nTrim Right : " << TrimRight(s) << " ." << endl;
    cout << "\nTrim  : " << Trim(s) << " ." << endl;
    return 0;
}