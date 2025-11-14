#include<iostream>

using namespace std;
class base1{
    int data;
public:
base1(int a){
 data=a;
cout<<"the data is"<<data<<endl;
}
};
class base2{
    int data2;
    public:
    base2(int a){
        data2=a;
        cout<<"the data is"<<data2<<endl;
    }
};
class derived :public base2,public base1{
    int data3;
    public:
    derived(int a,int b,int c):base1(b),base2(c){
        data3=a;
        cout<<"the data is"<<data3<<endl;
    }
};
int main(){
derived c1(1,2,3);
  
return 0;

}
