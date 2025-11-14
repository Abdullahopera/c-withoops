#include<iostream>

using namespace std;

int main()
{

int age;
cout<<"tell me your number"<<endl;
cin>>age;

switch (age)
{
case 33 :
    cout<<"you passed";
    break;
case 22:
cout<<"you are fail";
break;
default:
cout<<"you topped";
    break;
}




    return 0;
}