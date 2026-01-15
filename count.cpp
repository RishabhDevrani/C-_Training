#include<iostream>
using namespace std;7u
int main(){
    int num = 121345161;
    int count = 0;
    int digit;
    while(num>0){
        digit = num % 10;
        if(digit==1){
            count++;
        }
        num = num / 10;
    }
    cout<< "The number of digits is 1=" << count;
    return 0;
}