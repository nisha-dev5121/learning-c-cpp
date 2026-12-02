// this code is for sum of 2 nums

#include <iostream>
using namespace std ;
int main (){
   int num1, num2;
    cout << "Enter the first number: \n";
    cin >> num1;
    cout << "Enter the second number: \n";
    cin >> num2;
    cout << "The sum of " << num1 << " and " << num2 << " is " << num1 + num2 << endl;
    return 0;
}
// to make user defined header files we write them as " #include "filename.h" " andthere also should be a file with that name
// in the same directory.

// to run it manually what we need to do is in terminal write " g++ .\lec03.cpp" then in next line " .\a.exe" and it is ready to go.
// to run it again just do " .\a.exe"