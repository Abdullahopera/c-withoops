#include<iostream>

using namespace std;

int main(){

    int mark[4] = {25,44,66,77};

//cout<<mark[0]<<endl;
//cout<<mark[1]<<endl;
//cout<<mark[2]<<endl;
//cout<<mark[3]<<endl;
//easy way to write this code
int i=0;
//while (i<4)
//{
  //  cout<<mark[i]<<endl; 
   // i++;
//}
do 
{
    cout<<mark[i]<<endl; 
    i++;
} while (i<4);



return 0; 

}
