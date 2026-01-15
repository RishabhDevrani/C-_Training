#include<iostream>
using namespace std;
void factorial(int num,int fact)
{
    if(num==1)
    {
        cout << fact;
        return;
    }
    factorial(num - 1, num*fact);
}

int factorial(int num){
    if(num==1)
    {
        return 1;
    }
    // int fact = factorial(num - 1);
    // return fact * num;
    return num * factorial(num - 1);
}

int main(){
    int num = 5;
    factorial(num,1);
    int fact = factorial(num);
    cout << fact;
}
