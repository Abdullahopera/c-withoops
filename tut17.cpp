#include<iostream>

using namespace std;

void swap(int a,int b){
int temp=a;
a=b;
b=temp;
}

void swappointer(int* a,int* b){
int temp = *a;
*a=*b;
*b=temp;
}

int main(){
int a=4;
int b =5;
cout<<"value of a is "<<a<<"value of b is "<<b<<endl;
swap(a,b);    
cout<<"with out swap pointervalue of a is "<<a<<"value of b is "<<b<<endl;
swappointer(&a,&b);    
cout<<" with swap pointervalue of a is "<<a<<"value of b is "<<b<<endl;    
return 0;

}
