#include<iostream>
using namespace std;

class Maximum{
    public:
    int max(int a,int b){
        if (a>b){
            return a;
        }
        else {
            return b;
        }
    }

        int max(int a,int b,int c){
        if (a>b && a>c){
            return a;
        }
        else if(b>a && b>c) {
            return b;
        }
        else{
            return c ;
        }
    }

    double max(double a,double b){
         if (a>b){
            return a;
        }
        else {
            return b;
        }
    }
};

int main(){
    Maximum m;
    cout<<"Maximum of Two Integers: "<<m.max(10,20)<<endl;
    cout<<"Maximum of Three Integers: "<<m.max(5,8,3)<<endl;
    cout<<"Maximum of Two Floating Numbers: "<<m.max(3.2,4.5)<<endl;
    return 0;
}