#include <string>
#include <iostream>
#include <vector>
using namespace std;
string RemoveAllPunctuations(string s) {
    string Final = "";
    for (int i = 0; i < s.length(); i++) {
        if (!ispunct(s[i])) {
            Final += s[i];
        }
    }
    return Final;
}
int main()
{
    string s = "samir, Ahmed, From E'gypt. hi!";
    string result = RemoveAllPunctuations(s);

    cout << "Orignal String : " << endl;
    cout << s << endl;

    cout << "Punctations Removed: " << endl;
    cout << result << endl;

    system("pause>0");
}