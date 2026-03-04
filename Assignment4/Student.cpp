#include <iostream>
#include <cstring>
using namespace std;

class Student
{

private:
    char *Name;
    // char Name[100];
    int rollno;

public:
    Student()
    {
        char *name = new char('\0');
        Name = name;
        rollno = 0;
    }

    Student(const char *name, int rollno)
    {
        char *nm = new char[strlen(name) + 1];
        Name = nm;
        strcpy(Name, name);

        this->rollno = rollno;
    }

    // setter

    void setName(const char *name)
    {
        strcpy(Name, name);
    }

    void setRollNo(int num)
    {
        this->rollno = num;
    }

    friend void Accept(Student& s);
    // void Accept()
    // {
    //     int rollno;
    //     char name[100];
    //     cout << "kya naam tha uska:" << endl;
    //     cin >> name;
    //     strcpy(this->Name,name);
    //     cout << "Prn kya tha" << endl;
    //     cin >> rollno;
    //     this->rollno = rollno;
    // }

    // getter
    void disply()
    {
        cout << "Student Name: " << Name << endl;
        cout << "Student rollno: " << rollno << endl;
    }
};

// freind function
void Accept(Student &s)
{
    int rollno;
    char name[100];
    cout << "kya naam tha uska:" << endl;
    cin >> name;
    char *nm = new char[strlen(name) + 1];
    s.Name = nm;
    strcpy(s.Name, name);
    cout << "Prn kya tha" << endl;
    cin >> rollno;
    s.rollno = rollno;
}

int main()
{

    // Student s[10];
    int size;
    cout << "kitne sutdent the:";
    cin >> size;

    Student *s = new Student[size];

    for (int i = 0; i < size; i++)
    {
        Accept(s[i]);
    }

    for (int i = 0; i < size; i++)
    {
        s[i].disply();
    }
}