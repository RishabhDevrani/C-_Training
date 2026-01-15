#include<iostream>
using namespace std;
int main(){
    int x = 11;
    int y = 1;
    int z = x & y;
    if(z==0){
        cout << "Even Number";
    }
    else{
        cout << "Odd Number";
    }
    return 0;
}