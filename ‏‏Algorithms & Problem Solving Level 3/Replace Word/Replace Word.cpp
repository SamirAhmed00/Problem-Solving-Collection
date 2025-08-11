#include <iostream>
#include <vector>
using namespace std;

string GetEachWordInString(string s, string user_word, string replaced_word) {

    // My Solution
    //    string delim = " ";
    //    short pos = 0;
    //    string sword;
    //    string result =  "";
    //
    //    while ((pos = s.find(delim)) != std::string::npos) {
    //
    //        sword = s.substr(0,pos);
    //        if (sword != "") {
    //           if(sword == user_word) {
    //                sword = replaced_word;
    //           }
    //            result += sword + delim;
    //        }
    //        s.erase(0,pos + delim.length());
    //
    //    }
    //
    //    if (s != "") {
    //        if (s == user_word) {
    //            s = replaced_word;
    //        }
    //        result += s;
    //    }else if (!result.empty()) {
    //         Remove the trailing space
    //        result.pop_back();
    //    }

    //    return result;

        // AbouHadhoud Solution

    short position = s.find(user_word);
    while (position != std::string::npos) {
        s = s.replace(position, user_word.length(), replaced_word);
        position = s.find(user_word);
    }
    return s;



}

int main() {
    string orignalString = "Samir Ahmed From Egypt , Egypt Is Only Egypt, Ahmed Is My Father And His Father Is Ahmed";
    cout << "orignal String : " << endl << orignalString << endl;

    cout << "\n\nString After Replace : " << endl;
    cout << GetEachWordInString(orignalString, "Ahmed", "##POGBA##") << endl << endl;

    return 0;
}