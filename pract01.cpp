#include<iostream>

using namespace std;
class details{
private:
int a,b,c;
public :
int d,e;
void run(){
cout<<"give essentials "<<endl;
cin>>a;
cin>>b;
cin>>c;

};
void tutun(){
    cin>>d;
    cin>>e;
cout<<"the value of a"<<a<<endl;
cout<<"the value of b"<<b<<endl;
cout<<"the value of c"<<c<<endl;
cout<<"the value of d"<<d<<endl;
cout<<"the value of e"<<e<<endl;
};

};


int main(){
details tutu;
   tutu.run();
   tutu.tutun();
return 0;

}
