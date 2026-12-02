// class and object
// so class is basically a blueprint and object is it's real life value.

#include <iostream>
using namespace std;
class Teacher{              //we made a class
    private :              
    double salary;

    public:
    string name;
    string dept;
    string subject;

    void changeDept(string newDept){
      dept = newDept;
    }

    void setSalary(double s){  //setter assigns and set the value from private
      salary = s;
    }

    double getSalary(){   //getter returns the set value and makes no update to the value.
      return salary;
    }
};

int main (){
    Teacher t1;
    cout<<"Name: "<<endl;
    getline(cin, t1.name); // getline is used to add even the space between the words of user input 

    cout<<"Department: "<<endl;
    getline(cin, t1.dept);

    cout<<"Subject: "<<endl;
    getline(cin, t1.subject);

    cout << "Name: " << t1.name << endl;
    cout << "Department: " << t1.dept << endl;
    cout << "Subject: " << t1.subject << endl;

    string newDept;
    cout << "Enter new department: ";
    getline(cin, newDept);
    t1.changeDept(newDept);
    cout << "Updated Department: " << t1.dept << endl;
  
    double s;
cout << "Enter salary: ";
cin >> s;
t1.setSalary(s);
cout << "Salary: " << t1.getSalary() << endl; 

return 0;
}