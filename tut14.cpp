#include<iostream>

using namespace std;

// typedef struct abdullah
// {
//     int CLASS;
//     char grade;
//     float salary;
// }ab; 

union money
{
    /* data */

    int rice;
    char car;
    float pounds;
};


int main(){

//     ab popo;
// popo.salary;

// cout<<"give popo salary"<<endl;
// cin>>popo.salary;
// cout<<"popos salary is "<<popo.salary;

// money popo;
// popo.rice=3;
// // popo.car='a';
// // popo.pounds=6.66;
// cout<<"give me si"<<popo.rice<<endl;
enum meal {breakfast,lunch,dinner};
cout<<breakfast<<endl;
cout<<lunch<<endl;
cout<<dinner<<endl;

return 0;

}
