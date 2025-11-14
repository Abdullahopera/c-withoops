#include<iostream>

using namespace std;

int main(){
string arr[5]{"ali","ahmad","sundas","bilal","sana",};
    int age[5]{19,18,17,20,18,};
    int weight[5]{58,72,48,59,54,};
    float height[8]{1.71,1.83,1.55,1.74,1.65};
    string uni[5]{"UOL","UOL","FAST","UOL","UMT",};

for (int i = 0; i < 5; i++)
{
    cout<<"the name is:\t"<<arr[i]<<endl;
    cout<<"the age is:\t"<<age[i]<<endl;
    cout<<"the weight is:\t"<<weight[i]<<endl;
    cout<<"the height is:\t"<<height[i]<<endl;
    cout<<"the uni is:\t"<<uni[i]<<endl;
}



return 0;

}
