//this code is from code with harry and soo are the notes (if any)
#include <iostream>
using namespace std;
class Teacher{
    public:
    string name;
    int roll_no;
};   
int main (){
    Teacher t1;
    cout << "enter your name: ";
    cin >> t1.name;
    cout << "enter your roll number: ";
    cin >> t1.roll_no;
    cout << "Name: " << t1.name << endl;
    cout << "Roll No: " << t1.roll_no << endl;
    return 0;
}
