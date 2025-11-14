#include<iostream>

using namespace std;

class student {
    string name;
    int rolno;
    float marks;
    char grade;
    public:
    void input(){
        cout<<"GIVE STUDENT NAME :";
        cin.ignore();
        getline(cin,name);
        cout<<"GIVE STUDENT Roll no :";cin>>rolno;
        cout<<"GIVE STUDENT Marks :";cin>>marks;
      
    }
    void calculate(){
 if( marks >= 80 ) {grade = 'A';}
 if( marks >= 60 ) {grade = 'B';}
 if( marks >= 40 ) {grade = 'C';}
 else { grade= 'F';}
    }
void display(){
cout<<"\nGIVE STUDENT NAME :"<<name;
        cout<<"\nGIVE STUDENT Roll no :"<<rolno;
        cout<<"\nGIVE STUDENT Marks :"<<marks;
        cout<<"\nThe Grade earned is :"<<grade;
}
 student(){
    name = "Unknown";
    rolno = 0;
    marks = 0;
 }
 student(string name,int marks,int rolno){
    this ->name = name;
    this ->marks = marks;
    this ->rolno = rolno;
 }
 
 const float getmarks(){
    return marks;
 }
 
 void compare(student s1,student s2){
    cout<<"comparing studnet :"<<endl;
    if(s1.getmarks()>s2.getmarks()){
        cout<<"the "<<s1.name<<"has scored the greater";
    }else{
        cout<<"the "<<s2.name<<"has scored the greater";
    }
    cout<<endl;
 }
~student(){
cout<<"the record deleted for : "<<name<<endl;
 }

};
int totalmarks(student s[],int n){
    if(n==0){
        return 0;
    }
    return s[n-1].getmarks()+totalmarks(s,n-1);
 }
int main(){
    int n;
cout<<"give the number of students ";
cin>>n;
student s[n];
for(int i=0;i<n;i++){
    s[i].input();
    s[i].calculate();
}
for(int i=0;i<n;i++){
    s[i].display();
}

cout<<"\ntotal marks : "<<totalmarks(s,n)<<endl;;
s[1].compare(s[0],s[1]);


    
return 0;

}
