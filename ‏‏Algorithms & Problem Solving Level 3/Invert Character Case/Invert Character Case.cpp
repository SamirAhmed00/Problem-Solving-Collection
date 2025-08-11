#include <iostream>
#include<iomanip>
using namespace std;
char ReadUserCharacter() {
    char c1;
    cout << "Enter Your String ?" << endl;
    cin >> c1;
    return c1;
}
char InvertCharacterCase(char c1) {
    return isupper(c1) ? tolower(c1) : toupper(c1);
}
int main() {
    char myCharacter = ReadUserCharacter();
    cout << "\nChar After Inverting Case : " << InvertCharacterCase(myCharacter) << endl;
    return 0;
}