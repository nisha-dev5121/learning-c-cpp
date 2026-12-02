// constructors

#include <iostream>
using namespace std;
class Teacher{              //we made a class
    private :              
    double salary;

    public:
    // non parameterized constructor(default constructor)
Teacher (){
    cout<< "hii this is default"<<endl;
    dept = "CSE";
    
}
// this just prints this value the first thing the moment the object is created.
// also we kinda initialized dept value same for all now.


    // parameterized constructor
    Teacher(string n, string  d, string s,double sal){
        name =  n;
        dept = d;
        subject = s;
        salary = sal;
    }

    string name;
    string dept;
    string subject;

    void changeDept(string newDept){
      dept = newDept;
    }

    void getInfo(){
        
        cout << "Name: " << name << endl;
        cout << "Department: " << dept << endl;
        cout << "Subject: " << subject << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main (){
    Teacher t1("nisha", "maths", "calculus", 500000);
    t1.getInfo();

return 0;
}