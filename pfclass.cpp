#include<iostream>

using namespace std;

int main(){

    int i=1, j=1,k=5;
    while (i<=5)
    {
        cout<<"*";
        while (j<k)
        {
            cout<<"*";
            j++;
        }
        cout<<endl;
        i++;
        j=1;k--;
         
    }
    
return 0;

}
