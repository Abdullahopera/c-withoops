#include<iostream>

using namespace std;
class employee
{
    private:
int a,b,c;
    public:
    int d,e;
    void setdata(int a1,int b1,int c1);
    void getdata(){

        cout<<"opo"<<a<<b<<c<<endl;
    };
};
void employee :: setdata(int a1,int b1,int c1){

a=a1;
b=b1;
c=c1;

}
int main(){
employee harry;
    harry.setdata(1,2,4);
    harry.getdata();
return 0;

}
