#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s;
    cout << "Enter Your String ?" << endl;
    getline(cin, s);
    return s;
}
void PrintWord(string s) { // my Solution
    string word = "";
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            word += s[i];
        }
        else {
            cout << word << endl;
            word = "";
        }
    }
    cout << word << endl;
}

void PrintEachWordInString(string s) { // Abo-hadhoud Solution

    string delim = " ";
    short pos = 0;
    string sword;

    while ((pos = s.find(delim)) != std::string::npos) {

        sword = s.substr(0, pos);
        if (sword != "") {
            cout << sword << endl;
        }
        s.erase(0, pos + delim.length());

    }

    if (s != "") {
        cout << s << endl;
    }
}

int main() {
    string s = ReadUserString();
    cout << "Your String Words Are : " << endl << endl;
    PrintWord(s);


    cout << "Your String Words Are : " << endl << endl;
    PrintEachWordInString(s);
    return 0;
}