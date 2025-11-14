#include<iostream>

using namespace std;
int array(int a[5]){

    for (int i = 0; i < 5; i++)
    {
        cout<<"give the marks of five subjects"<<endl;
        cin>>a[i];
    }
}
int averrage(int a)
{
    int average= a/5;
    cout<<"the avergare is"<<average<<endl;
}
int main(){

    int a[5];
    array(a);
   
    int sum=a[1]+a[2]+a[0]+a[3]+a[4];
cout<<"the sum is"<<sum<<endl;
averrage(sum);



return 0;

}
