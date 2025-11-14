#include<iostream>
#include<iomanip>
using namespace std;

void displayline(){
    cout<<"============================================="<<endl;
}
void displayshedule(){
    cout<<"wednesday:"<<setw(10)<<"2:30-3:30"<<endl;
    cout<<"THursday:"<<setw(10)<<"2:30-3:30"<<endl;
    cout<<"Friday:"<<setw(10)<<"2:30-3:30"<<endl;
}
int main(){

  
    displayline();
cout<<endl;
cout<<"PF SCHEDULE"<<endl;
cout<<endl;
displayline();
cout<<endl;
displayshedule();
cout<<endl;
displayline();
return 0;

}
