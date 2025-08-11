#include <iostream>
#include<iomanip>
using namespace std;
char ReadUserChar() {
    char c;
    cout << "Enter Your Character ?" << endl;
    cin >> c;
    return c;
}
bool IsVowel(char c) {
    c = tolower(c);
    return ((c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u'));
}
int main() {
    char c = ReadUserChar();
    if (IsVowel(c)) {
        cout << "Yes Letter '" << c << "' Is Vowel" << endl;
    }
    else {
        cout << "No Letter '" << c << "' Is Not Vowel" << endl;
    }
    return 0;
}