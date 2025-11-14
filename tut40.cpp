#include<iostream>

using namespace std;

class student{
int roll_number;
public:
int sudentrollnumber(int a){
    roll_number=a;
}
void printsnumber(void);
};
void student :: printsnumber(){
    cout<<roll_number<<endl;
}

class exam : public student{
int exam;
public:
int getnumber(int a){
    exam = a;
}
int printnumber(void){
    cout<<"the exam is"<<exam<<endl;
}
};
class result : public exam{
int marks;
public:
int getmarks(int a){
    marks = a;
}
void printmarks(void){
    cout<<marks<<endl;
    printnumber();
    printsnumber();
}
};
int main(){
result cq;
cq.sudentrollnumber(100);
cq.getmarks(12);
cq.getnumber(14);
cq.printmarks();

return 0;

}
