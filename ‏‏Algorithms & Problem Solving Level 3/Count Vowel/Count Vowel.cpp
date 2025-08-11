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

int countVowels(string s) {
    int counter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (IsVowel(s[i])) {
            counter++;
        }
    }
    return counter;
}
int main() {
    string s = ReadUserString();
    cout << "Number Of Vowels Is : " << countVowels(s) << endl;

    return 0;
}