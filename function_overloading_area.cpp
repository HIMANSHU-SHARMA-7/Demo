#include<iostream>
#include<cmath>
using namespace std;

class Area{
    public:
    void calculate(int s){
        int area = s * s ;
        cout<<"Area of Square: "<<area<<endl;
    }

     void calculate(int l,int b){
        int area = l * b ;
        cout<<"Area of Rectangle: "<<area<<endl;
    }

    void calculate(double r){
        double area = M_PI * r * r ;
        cout<<"Area of Circle: "<<area<<endl;
    }

    
};


int main(){
    Area a;
    a.calculate(5);
    a.calculate(10,12);
    a.calculate(4.5);

    return 0;
}