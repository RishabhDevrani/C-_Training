#include<iostream>
using namespace std;

void printSpaceTraingle(int n)
{
    for (int row = 1; row <= n;row++)
    {

        for (int star = 1; star <= n - row; star++)
        {
            cout << " ";
        }
        for (int star = 1; star <= row; star++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

int main()
{
    int n = 5;
    printSpaceTraingle(n);
}