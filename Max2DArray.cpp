#include <iostream>
using namespace std;
int main()
{
    // int nums[2][2];
    int nums[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int max = nums[0][0];
    int min = nums[0][0];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            // int max = nums[i][j];
            if (nums[i][j] > max)
            {
                max = nums[i][j];
            }
        }
    }
    for (int i = 0; i < 2;i++){
        for (int j = 0; j < 3; j++)
        {
            // int min = nums[j];
            if (nums[i][j] < min)
            {
                min = nums[i][j];
            }
        }
    }
    cout << "MAX : " << max  << endl;
    cout << "MIN : "<< min << endl;
    return 0;
}