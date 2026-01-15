#include <iostream>
using namespace std;
int main(){
    int num = 12345;
    int sum=0;
    while(num!=0){
    int rem = num % 10;
    num = num / 10;
    sum = sum + rem;
    // cout << rem << endl;
 }
cout << sum << endl;
}

