#include <iostream>
using namespace std;
void FulldiamondPrint(int n)
{
    for (int row = 1; row <= n; row++)
    {
        for (int star = 1; star <= n - row; star++)
        {
            cout << " ";
        }
        for (int star = 1; star <= row * 2 - 1; star++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (int row = n; row >= 1; row--)
    {
        for (int star = n - row; star >= 1; star--)
        {
            cout << " ";
        }
        for (int star = row * 2 - 1; star >= 1; star--)
        {
            cout << "*";
        }
        cout << endl;
    }
}
int main()
{
    int n = 5;
    FulldiamondPrint(n);
}