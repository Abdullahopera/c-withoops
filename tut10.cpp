#include <iostream>
using namespace std;

int main(){

//for (int i = 1; i <=20; i++)
//{
  //  cout<<"6x"<<i<<"= "<<6*i<<endl;
//}
int i;
int f;
int k;
cout<<"Give a number wohse table you want to write"<<endl;
cin>>i;
cout<<"Till which number"<<endl;
cin>>f;
cout<<"from where you want to start"<<endl;
cin>>k;
//while (k<=f)
//{
  //  cout<<i<<"x"<<k<<"= "<<i*k<<endl;
//k++;
//}
do
{
    cout<<i<<"x"<<k<<"= "<<i*k<<endl;
    k++;
    
} while (k<=f);

    return 0;
}