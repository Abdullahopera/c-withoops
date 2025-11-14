#include<iostream>

using namespace std;

class complex{
int a;
int b;

public:
void data(int v1,int v2){
a=v1;
b=v2;
}

void sumdata(complex o1,complex o2){
    a=o1.a+o2.a;
    b=o1.b+o2.b;
    
}
void print(void){

    cout<<"the complex number is"<<a<<"+i"<<b<<endl;
    
}


};


int main(){

  complex c1,c2,c3;
  
  c1.data(3,4);
  c1.print();
  c2.data(5,6);
  c2.print();

c3.sumdata(c1,c2);
c3.print(); 

return 0;

}
