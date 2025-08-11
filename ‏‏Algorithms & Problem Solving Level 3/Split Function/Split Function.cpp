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
//int countWord(string s) { // my Solution
//    int stringcounter = 0;
//    for (int i = 0; i < s.length(); i++) {
//        if (s[i] != ' ') {
//        } else {
//            stringcounter++;
//        }
//    }
//    stringcounter++;
//
//    return stringcounter;
//}
//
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

vector <string> splitFunction(string fulls, char delim) {

    vector <string> names;

    string word = "";
    for (int i = 0; i < fulls.length(); i++) {
        if (fulls[i] != delim) {
            word += fulls[i];
        }
        else {
            names.push_back(word);
            word = "";
        }
    }

    names.push_back(word);
    return names;

}

void PrintSplitedWord(vector <string> names, int tokens) {

    cout << "Tokens : " << tokens << endl;
    for (string name : names) {
        cout << name << endl;
    }

}

int main() {
    string s = ReadUserString();

    vector <string> names = splitFunction(s, ' ');
    int token = PrintEachWordInString(s);

    PrintSplitedWord(names, token);

    return 0;
}