#include <iostream>
#include <vector>
using namespace std;
// First Way
//vector <string>EachWordInString(string s) {
//    vector <string > Words;
//    string delim = " ";
//    size_t  pos = 0;
//    string sword;
//
//    while ((pos = s.find(delim)) != std::string::npos) {
//
//        sword = s.substr(0,pos);
//        if (sword != "") {
//            Words.push_back(sword);
//        }
//        s.erase(0,pos + delim.length());
//
//    }
//
//    if (s != "") {
//        Words.push_back(s);
//    }
//
//
//    return Words;
//}
//
//void ReverseWord(vector <string> Words) {
//
//    for(size_t i = Words.size() - 1 ; i >= 0 ; i--) {
//            cout << Words[i] << " ";
//    }
//    cout << endl;
//}


// Second Way

vector <string> splitFunction(string fulls, string delim) {

    vector <string> names;
    size_t pos = 0;
    string word = "";

    while ((pos = fulls.find(delim)) != std::string::npos) {

        word = fulls.substr(0, pos);
        if (word != "") {
            names.push_back(word);
        }
        fulls.erase(0, pos + delim.length());
    }

    if (fulls != "") {
        names.push_back(fulls);
    }

    return names;

}

string ReverseWordInString(string s) {
    vector <string> vString;
    string s2 = "";
    vString = splitFunction(s, " ");

    vector <string>::iterator iter = vString.end();

    while (iter != vString.begin()) {
        --iter;
        s2 += *iter + " ";
    }

    if (!s2.empty()) {
        s2 = s2.substr(0, s2.length() - 1);
    }
    return s2;
}
int main() {

    string s = "Samir ahmed From Egypt";
    //    vector <string> Words = EachWordInString(s);
    //    ReverseWord(Words) ;
    //
    cout << endl;
    cout << ReverseWordInString(s);
    return 0;
}