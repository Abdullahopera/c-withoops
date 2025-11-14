#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
srand(time(0));
    int randomnumber = rand() % 10001;
    cout<<"randomnumber : "<<randomnumber<<endl;
return 0;

}
