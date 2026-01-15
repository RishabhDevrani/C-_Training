#include<iostream>
using namespace std;

void rightTraingle(int n)
{
    for (int row = 1; row <= n;row++){
        for (int star = 1; star <= row-1; star++){
            cout << "*";
        }
        cout << endl;
    }
}

int main()
{
    int n = 5;
    rightTraingle(n);
}