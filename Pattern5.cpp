#include<iostream>
using namespace std;
void diamondPrint(int n){
    for (int row = 1; row <= n;row++){
        for (int star = 1; star <= n - row;star++){
            cout << " ";
        }
        for (int star = 1; star <= row * 2-1;star++){
            cout << "*";
        }
        cout << endl;
    }
}
int main(){
    int n = 5;
    diamondPrint(n);
}