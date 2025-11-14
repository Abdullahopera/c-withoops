#include<iostream>

using namespace std;

void in(){
    
    cout<<"do you wanna know your intersetrate 1 means yes zero means no"<<endl;

}
float interset(int salary,float interest= 1.4)
{
return salary*interest;
}
int main(){
int a,b,c,salary;

cout<<"Pick a number from 1 to 3"<<endl;
cout<<"Warning pick carefully it will decide your future "<<endl;
cin>>a;
if (a==1)
{
    cout<<"YOu are an employ your code is 90"<<endl;
    cout<<"YOur salary is 1oooo"<<endl;
    
}
else if (a==2)
{
    cout<<"you are the boss and your code is 91"<<endl;
    cout<<"you own the company so you dont need to know your interest rate"<<endl;
}
else if(a==3)
{
    cout<<"YOu are a manager and your code 92"<<endl;
    cout<<"Your salary is 100000"<<endl;
}
else
{
    cout<<"it is not ajoke"<<endl;
}

cout<<"give your code"<<endl;
cin>>c;

if (c==91){

in();
cin>>b;
if (b==1)
{
cout<<"YOU ARE THE FUCKING BOSS FUCK OFF"<<endl;
}else if (b==0)
{

}else
{
    cout<<"you fucking crazy"<<endl;
}
}else if (c==90)
{
    int b;
   in();
   cin>>b;
if (b==1)
{
 cout<<"give your salary"<<endl;
    cin>>salary;
    cout<<"According to your salary and code your are an Employe"<<endl;
    cout<<"So your Finals are "<<interset(salary)<<endl;
}else if (b==0)
{
cout<<"Okay then Die"<<endl;
}else
{
    cout<<"you fucking crazy"<<endl;
}
}else if (c==92)
{
     in();
     cin>>b;
if (b==1)
{
 cout<<"give your salary"<<endl;
    cin>>salary;
    cout<<"According to your salary and code your are a Manager"<<endl;
    cout<<"So your Finals are "<<interset(salary,2)<<endl;
}else if (b==0)
{
cout<<"Okay then Die MR fucking Manager"<<endl;
}else
{
    cout<<"you fucking crazy"<<endl;
}
}else
{
    cout<<"haha Dont Know you piece of shit"<<endl;
}
return 0
