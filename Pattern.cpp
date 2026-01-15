#include<iostream>
using namespace std;

void printSquare(int n)
{
    // for (int star = 1; star <= n;star++)
    // {
    //     cout << "*";
    // }
    for (int row = 1; row <= n;row++){
        for (int star = 1; star <= n;star++){
            cout << "*";
        }
        cout << endl;
    }
}


int main()
{
    int n = 5;
    printSquare(n);
}