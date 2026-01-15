#include<iostream>
using namespace std;
void printName(int num){
    if(num==0){
        return;
    }
    cout << "Rishabh"<<endl;
    printName(num-1);
}

int main(){
    printName(5);
}