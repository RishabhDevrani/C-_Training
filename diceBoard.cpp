// diceBoard Program using recursion

#include<iostream>
#include<string>
using namespace std;

void board(int currentSum,int target,string result)
{
    if(currentSum==target){
        cout << result + " ";
        return;
    }

    if(currentSum>target){
        return;
    }

    for (int dice = 1; dice <= 6;dice++){
        board(currentSum + dice, target, result + to_string(dice));
    }
}

int main(){
    board(0,5,"");
}