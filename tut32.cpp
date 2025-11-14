#include<iostream>

using namespace std;
class complex{
int a,b,c;
public:
complex(int x,int y,int z = 10){
    a=x;
    b=y;
    c=z;
}
void printdata(){
    cout<<"the value of "<<a<<"the value of"<<b<<"the value is "<<c<<endl;
}
};


int main(){
complex c1(2,3);
    c1.printdata();
return 0;

}
