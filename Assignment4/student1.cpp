#include<iostream>
#include<cstring>
using namespace std;
 class  Student{
    private:
     char *name;
     int roll;
    public:
        Student(){
            int roll=0;
            char *name=new char('\0');
            this->name=name;
        }
        Student(int roll,const char*name){
            this->roll=roll;
            this->name=new char[strlen(name)+1];
            strcpy(this->name,name);
        }
        ~Student(){
            cout<<"Inside The destructior"<<endl;
        }
        friend void accept(Student &s);//
        friend void display(Student &s);

    
 };

void accept(Student &s){
    char nn [100];
    cout<<"Enter the roll number of the student"<<endl;
    cin>>s.roll;
    cout<<"Enter the name of the student"<<endl;
    cin>>nn;
    s.name = new char[strlen(nn)+1];
    strcpy(s.name,nn);
 };
 void display(Student& s){
    cout<<"The name of the student is "<<s.name;
    cout<<"The Roll no of the student is"<<s.roll;
 }


 int main(){
     int x;
     cout<<"enter the number of elments"<<endl;
     cin>>x;
     Student *s1=new Student[x];

    for (int i=0;i<x;i++){
        accept(s1[i]);

    }
    for(int i=0;i<x;i++){
        display(s1[i]);
    }

 }