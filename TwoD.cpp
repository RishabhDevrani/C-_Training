#include<iostream>
using namespace std;
int main(){

    int nums[2][2];
    for (int i = 0; i < 2;i++){
        for (int j = 0; j < 2;j++){
            cin >> nums[i][j];
        }
    }
    for (int i = 0; i < 2;i++){
        for (int j = 0; j < 2;j++){
            cout << nums[i][j];
        }
    }
}