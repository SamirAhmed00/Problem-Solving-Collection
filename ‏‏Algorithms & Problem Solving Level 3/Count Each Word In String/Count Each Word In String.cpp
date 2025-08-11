#include <iostream>
#include<iomanip>
using namespace std;
string ReadUserString() {
    string s;
    cout << "Enter Your String ?" << endl;
    getline(cin, s);
    return s;
}
int countWord(string s) { // my Solution
    int stringcounter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == ' ') {
            stringcounter++;
        }
    }
    stringcounter++;

    return stringcounter;
}

int PrintEachWordInString(string s) { // Abo-hadhoud Solution

    string delim = " ";
    short counter = 0;
    short pos = 0;
    string sword;

    while ((pos = s.find(delim)) != std::string::npos) {

        sword = s.substr(0, pos);
        if (sword != "") {
            counter++;
        }
        s.erase(0, pos + delim.length());

    }

    if (s != "") {
        counter++;
    }
    return counter++;
}

int main() {
    string s = ReadUserString();
    cout << "The Number Of Words In Your String Is " << countWord(s) << endl << endl;
    cout << "The Number Of Words In Your String Is " << PrintEachWordInString(s) << endl << endl;


    return 0;
}