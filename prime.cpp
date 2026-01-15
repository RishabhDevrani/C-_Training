#include <iostream>
using namespace std;
int main()
{
    int num = 13;
    bool flag = true;
    for (int i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
            flag = false;
        break;
    }
    if (flag)
    {
        cout << "Prime Number";
    }
    else
    {
        cout << "Not Prime Number";
    }
}