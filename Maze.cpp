#include<iostream>
#include<string>
using namespace std;

void maze(int Startrow,int Startcol, int endrow, int endColumn,string result){
    if(Startrow==endrow && Startcol==endColumn){
        cout << result << " ";
        return;
    }
    if(Startrow>endrow || Startcol>endColumn){
        return;
    }
    maze(Startrow + 1, Startcol, endrow, endColumn, result+"V");
    maze(Startrow, Startcol+1, endrow, endColumn, result+"H");    
}

int main()
{
    maze(0, 0, 2, 2, "");
}