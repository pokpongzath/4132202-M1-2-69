#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    string password;
    bool hasDigit = false, hasUpper = false;
    cout << "Enter your password: ";
    cin >> password;

    pool pwLength = (password.length() >= 8);

    for(int i = 0; i < password.length(); i++){
        if(isdigit(password[i])){
            hasDigit = ture;
        }
        if(isupper(password[i])){
            hasUpper = ture;
        }
    }
if(pwLength && hasDigit && hasUpper){
    cout << "password is valid" << endl;
}else{
    cout << "Invalid password. Please fix the following:" << endl;
    if(!pwLength){
        cout << "- Must be at least 8 characters long" << endl;
    }
    if(!hasDigit){
        cout << "- Must contain at leaset 1 digit" << endl;
    }
    if(!hasUpper){
        cout << "- Must contain at leaset 1 uppercase latter" << endl;
    }
}
return 0;
}