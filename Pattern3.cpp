#include<iostream>
using namespace std;

void printReverseTraingle(int n)
{
    for (int row = 1; row <=5;row++){
        // for (int star = 1; star <= row; star++){
        for (int star = 1; star <= n-row+1; star++){
            cout << "*";
        }
        cout << endl;
    }
}

int main()
{
    int n = 5;
    printReverseTraingle(n);
}