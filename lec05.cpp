#include <iostream>
using namespace std;

int c = 65;
int main(){
int a,b,c;
cout << "Enter first number: ";
cin >> a;
cout << "Enter second number: ";
cin >> b;
c = a + b;
cout << "Sum is: " << c << endl;

// now here we used local variable, now if we
// want to use global variable we need to add scope resolution operator
cout << "Global c is: " << ::c << endl;

    return 0;
}