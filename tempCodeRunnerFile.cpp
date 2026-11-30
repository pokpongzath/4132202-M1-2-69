#include <iostream>
#include <string>
using namespace std;

int main() {
    char str1[] = "This is a table";
    string str2;
    str2 = str1;
    cout << "str2: " << str2 << endl;

    string str3 = "This is a chair";
    char str4[20];

    strcpy(str4, str3.c_str());
    cout << "str4: " << str4 << endl;


    string pi = "3.14";
    double PI = stod(pi);

    return 0;
}