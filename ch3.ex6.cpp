#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[6] = {'H', 'e', 'l', 'l', 'o', '\0'};
    char str2[6] = "Hello";
    char str3[] = "Hello";
    char str4[20];
    strcpy(str4, "Lisa Manoban");
    if(strcmp(str1,str4) == 0){
        coutr << "str1 & str4 are the same" << endl;
    }else{
        cout << "str1 & str4 are the same" << endl;
    }
    cout << "str1: " << str1 << endl;
    cout << "str2: " << str2 << endl;
    cout << "str3: " << str3 << endl;
    cout << "str4: " << str4 << endl;
    return 0;
}