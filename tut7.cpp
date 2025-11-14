#include <iostream>
using namespace std;

int c = 45;

int main()
{
int a,b,c;
cout<<"give me number a ";
cin>>a;
cout<<"give me number b ";
cin>>b;
c = a+b;

cout<<"the answer is  "<<a+b+c<<endl;

cout<<"the value of c in local  "<<c<<endl;
cout<<"the value of c in global  "<<::c<<endl;


float x = 45.5;
float & y=x;

cout<<"the value of x and y is  "<<x<<y<<endl;

float t = 45.55;

cout<<int(t);

float r = t;
cout<<r<<endl;
    return 0;
}
