#include <iostream>
using namespace std;

int main(){
    double distance, free;
    cout << "Enter the distance(KM): ";
    cin >> distance;
    if(distance <= 0){
        cout << "Distance must be > 0" << end;
    }else if(distance <= 5){
        free = 30;
    }else if(distance <= 10){
        free = 50;
    }else{
        free = 50 + ((distance - 10) * 10);
    }
    cout << fixed << setprecision(2);
    cout << "The free is: " << free << endl;
    return 0;
}