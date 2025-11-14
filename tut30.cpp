#include<iostream>

using namespace std;
class complex{
int a,b;
public:
complex(int x,int y){
    a=x;
    b=y;
}
void printdata(){
    cout<<"the value of "<<a<<"the value of"<<b<<endl;
}
};


int main(){
complex c1(2,3);
    c1.printdata();
return 0;

}
