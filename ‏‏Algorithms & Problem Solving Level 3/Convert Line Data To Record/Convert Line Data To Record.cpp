#include <string>
#include <iostream>
#include <vector>

using namespace std;

// Method 1
struct sData {
    string accNum;
    string PinCode;
    string Name;
    string Phone;
    double AccBalance;
};

vector<string> SplitString(string S1, string Delim)
{
    vector<string> vString;
    short pos = 0;
    string sWord; // define a string variable
    // use find() function to get the position of the delimiters
    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos); // store the word
        if (sWord != "")
        {
            vString.push_back(sWord);
        }
        S1.erase(0, pos + Delim.length());
    }
    if (S1 != "")
    {
        vString.push_back(S1); // it adds last word of the string.
    }
    return vString;
}
sData AddTOStruct(vector <string> SplitedWords) {
    sData Clientdata;
    Clientdata.accNum = SplitedWords[0];
    Clientdata.PinCode = SplitedWords[1];
    Clientdata.Name = SplitedWords[2];
    Clientdata.Phone = SplitedWords[3];
    Clientdata.AccBalance = stod(SplitedWords[4]);
    return Clientdata;
}
void PrintData(sData data) {
    cout << "\nAccount Number: " << data.accNum << endl;
    cout << "PinCode: " << data.PinCode << endl;
    cout << "Name: " << data.Name << endl;
    cout << "Phone: " << data.Phone << endl;
    cout << "Account Balance: " << data.AccBalance << endl;
}
int main()
{
    string s = "A150#//#1234#//#Samir Ahmed#//#01277040276#//#9000";
    vector <string > splitedString = SplitString(s, "#//#");

    cout << "Line Record is : " << endl;
    cout << s << endl << endl;

    cout << "The Following Is The Extracted Client Record :" << endl;
    sData data = AddTOStruct(splitedString);
    PrintData(data);
    system("pause>0");
}