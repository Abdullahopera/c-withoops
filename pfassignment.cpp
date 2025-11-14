#include <iostream>

using namespace std;

int main()
{
    float marks[3];
    float total_m[3];
    float p_tm_to[3];
    int one_two;

    //ask user for obtained marks in each course

    cout<<"Enter your marks of 1st Course : ";
    cin>>marks[0];
    cout<<"Enter your marks of 2nd Course : ";
    cin>>marks[1];
    cout<<"Enter your marks of 3rd Course : ";
    cin>>marks[2];

    //ask user for total marks in each course

    cout<<"Total marks of 1st Course : ";
    cin>>total_m[0];
    cout<<"Total marks of 2nd Course : ";
    cin>>total_m[1];
    cout<<"Total marks of 3rd Course : ";
    cin>>total_m[2];

    //calculate total marks and total marks obtained

    p_tm_to[1] = total_m[0] + total_m[1] + total_m[2];
    p_tm_to[2] = marks[0] + marks[1] + marks[2];

    // now display a menu

    cout<<"Press 1 to calculate percentage "<<endl;
    cout<<"Press 2 to calculate grade "<<endl;
    cin>>one_two;

    //calculate percentage

    p_tm_to[0] = (p_tm_to[2] / p_tm_to[1]) * 100 ;


    switch (one_two) {

    case 1 :
            cout<<"Your percentage is : " << p_tm_to[0]<< "%"<<  endl ;
            break;
    case 2 :
            if( p_tm_to[1]>=90) {
                cout<<"Your grade is A"<<endl;
            } else if ( p_tm_to[1]>=85) {
                cout<<"Your grade is B"<<endl;
            } else if ( p_tm_to[1]>=80 ) {
                cout<<"Your grade is B-"<<endl;
            } else if ( p_tm_to[1]>=75) {
                cout<<"Your grade is C"<<endl;
            } else {
                cout<<"Your grade is F"<<endl;
            }
            break ;

    default :
        cout<<"Invalid"<<endl;
    }


    return 0;
}