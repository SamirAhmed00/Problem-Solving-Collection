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

sData ReadData() {
    sData data;
    cout << "\nEnter Account Number ?  ";
    getline(cin, data.accNum);
    cout << "\nEnter PinCode ?  ";
    getline(cin, data.PinCode);
    cout << "\nEnter Name ?  ";
    getline(cin, data.Name);
    cout << "\nEnter Phone ?  ";
    getline(cin, data.Phone);
    cout << "\nEnter AccountBalance ?  ";
    cin >> data.AccBalance;
    return data;
};

string JoinStringFromStruct(sData data, string Delim) {

    return data.accNum + Delim + data.PinCode + Delim + data.Name + Delim + data.Phone + Delim + to_string(data.AccBalance);

}



// Method 2
vector <string> ReadDataFromUser() {
    vector<string> data;
    string accNum;
    string PinCode;
    string Name;
    string Phone;
    string AccBalance;

    cout << "\nEnter Account Number ?  ";
    getline(cin, accNum);
    data.push_back(accNum);

    cout << "\nEnter PinCode ?  ";
    getline(cin, PinCode);
    data.push_back(PinCode);

    cout << "\nEnter Name ?  ";
    getline(cin, Name);
    data.push_back(Name);

    cout << "\nEnter Phone ?  ";
    getline(cin, Phone);
    data.push_back(Phone);

    cout << "\nEnter AccountBalance ?  ";
    getline(cin, AccBalance);
    data.push_back(AccBalance);
    return data;
}

string JoinString(vector <string> Names, string delim) {
    string Joined = "";
    for (string& name : Names) {

        Joined += name + delim;
    }
    return Joined.substr(0, Joined.length() - delim.length());
}

int main()
{


    // Run Method 1
    vector <string> userData = ReadDataFromUser();
    cout << "Cliet Record For Saving Is : \n";
    cout << JoinString(userData, "#//#");




    // Run Method 2
    sData newData = ReadData();
    cout << "Cliet Record For Saving Is : \n";
    cout << JoinStringFromStruct(newData, "#//#");
    system("pause>0");
}