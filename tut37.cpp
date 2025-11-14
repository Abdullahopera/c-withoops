#include<iostream>

using namespace std;

class employee {
    int salary = 100;
    public:
    int id;
    employee(int a)
    {
        cout <<"the id of employee is"<<a<<endl;
    }
employee(){}
};
class programer : public employee{
  public:
    programer(int a){
        cout<<"programer id os"<<a<<endl;
    }
};
int main(){

    employee c1(1);
    programer c2(2);

return 0;

}
