//#include <iostream>
//using namespace std;
//int main (){

//    float a = 34.3;
//     long double b = 34.3;
// cout << "This is a float: "<<a<<endl<<"This is a long double: "<<b<<endl;

// now if we ask what 34.3 is the compiler will say it is a double since the code is
// compiled line by line and long double override the float one.
// so if we want the compiler to use the float one, 
//while initializing we can write it as float a = 34.3f; and 
//for long double we can write it as long double b = 34.3l; 
//  return 0;
//}

#include <iostream>
using namespace std;

int main() {
    float a = 34.3f;
    long double b = 34.3L;

    cout << "This is a float: " << a << endl
         << "This is a long double: " << b << endl;

    // A decimal literal like 34.3 is a double by default.
    // So float a = 34.3; converts a double into a float (can lose precision).
    // To make the literal itself a float, add f:        float a = 34.3f;
    // To make the literal itself a long double, add L:  long double b = 34.3L;

    return 0;
}