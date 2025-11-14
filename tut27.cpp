#include<iostream>

using namespace std;

class complex;
class calculator {

public:
int sumcomplcomplex(complex,complex);
int sumrealcomplex(complex,complex);
};

class complex{

    int a,b;
    public:
    friend class calculator;
    void setdata(int x,int y){
a=x;
b=y;
    }
};

int calculator :: sumrealcomplex(complex o1,complex o2){
    return o1.a+o2.a;
}
int calculator :: sumcomplcomplex(complex o1,complex o2){
    return o1.b+o2.b;
}
int main(){
complex c1,c2;
    c1.setdata(1,2);
    c2.setdata(2,3);
    calculator cal;
    int res = cal.sumcomplcomplex(c1,c2);
    cout<<"the result of the sumod "<<res<<endl;

return 0;

}
