#include<iostream>

using namespace std;

int main(){

    int mark[4] = {22,44,55,77};
    int* p = mark;
    cout<<*(p++)<<endl;
    cout<<*(++p)<<endl;

return 0;

}
