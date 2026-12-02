// my first mini program test to take user input and output.

// 01
/*#include <iostream>
using namespace std;
int main (){

    int age ;
    cout << "Enter your age"<<endl;
    cin >> age;
    cout << "Your are "<< age << " years old "<<endl;
    return 0;
}*/


//02
 #include <iostream>
#include <string>
using namespace std;
int main (){

    string name;
    int age;
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your age: ";
    cin >> age;
    cout << "Hello, " << name << " you are " << age << " years old." << endl;
    return 0;
}
 // so basically << is called insertion operator and >> is called extraction operator.
// we used getline function to store the name with spaces as well as, if we use just cin 
// and the user gives rahul sharma so cin will only read rahul and sharma will be left in the input buffer.