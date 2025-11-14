#include<iostream>

using namespace std;
int factorial(int a){
if(a<=1){
    return 1;
}
return a*factorial(a-1);
}
int fib(int a){
    if(a<2){
return 1;
    }
    return fib(a-1)+fib(a-2);
}
int main(){
    int a;
cout<<"enter"<<endl;
    cin>>a;
    cout<<"value of a is"<<factorial(a)<<endl;
    cout<<"value of a is"<<fib(a)<<endl;
return 0;

}
