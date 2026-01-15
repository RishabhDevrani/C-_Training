#include<iostream>
using namespace std;
void count(int n){
    if(n==0){
        return;
    }
    cout << "Number : " << n << endl;
    count(n-1);
    cout << "Number : " << n << endl;
}
int main(){
    count(5);
}