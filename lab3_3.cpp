#include <iostream>
#include <string>
using namespace std;

int main(){
    string grade;
    double score = 0;

    cout << "Enter a latter grade: ";
    cin >> grade;

    if (grade[0] == 'A')
        score = 4;
    else if (grade[0] == 'B')
        score = 3;
    else if (grade[0] == 'C')
        score = 2;   
    else if (grade[0] == 'D')
        score = 1;
    else if (grade[0] == 'E')
        score = 0;
    
    if (grade.length() > 1) {
        if (grade[1] == '+' && grade[0] != 'A')
            score += 0.3;
        else if (grade[1] == '-')
            score -= 0.3;
    }
    cout << "The numeric value is: " << score << endl;

    return 0;
} 