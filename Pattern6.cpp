#include<iostream>
using namespace std;
void diamondPrint(int n){
    for (int row = n; row >= 1;row--){
        for (int star = n-row; star >= 1;star--){
            cout << " ";
        }
        for (int star = row*2-1; star >= 1;star--){
            cout << "*";
        }
        cout << endl;
    }
}
int main(){
    int n = 5;
    diamondPrint(n);
}