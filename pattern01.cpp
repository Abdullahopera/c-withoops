#include<iostream>

using namespace std;

int main(){

    int a;

cout<<"Give the number"<<endl;
cin>>a;
int b=a;
for (int i = 0; i < b; i++)
{
    for (int j = 0; j < a; j++)
    {
        cout<<"*";
    }
    a--;
    cout<<endl;
}



return 0;

}
