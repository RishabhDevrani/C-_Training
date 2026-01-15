#include<iostream>
using namespace std;
class Fan{
public:
    string color;
    int blades;
    int price;

    void rotate(){
        cout << "Rotating";
    }
    void setBlades(int blades){
        this -> blades = blades;
    }
    int getBlades()
    {
        return this->blades;
    }
};

int main()
{
    Fan f;
    f.color = "Black";
    f.setBlades(3);
    Fan *fan = new Fan();
    fan->color = "Blue";
}