// operators in c++

#include<iostream>
using namespace std;
int main(){
    int a = 10, b = 3;

    // arithmetic operators

    cout << "a+b: "<< a+b<< endl;
    cout << "a-b: "<< a-b<< endl;
    cout << "a*b: "<< a*b<< endl;
    cout << "a/b: "<< a/b<< endl;
    cout << "a%b: "<< a%b<< endl;
    cout << "a++: "<< a++<< endl;
    cout << "a--: "<< a--<< endl;
    cout << "++a: "<< ++a<< endl;
    cout << "--a: "<< --a<< endl;

    // assignment operators
    int c = 10;
    cout << c<< endl;

    // comparison operators
    cout << "a==b: "<< (a==b)<< endl;
    cout << "a!=b: "<< (a!=b)<< endl;
    cout << "a>b: "<< (a>b)<< endl;
    cout << "a<b: "<< (a<b)<< endl;
    cout << "a>=b: "<< (a>=b)<< endl;
    cout << "a<=b: "<< (a<=b)<< endl;

    // logical operators
    cout << "(a == b) && (a > b): "<< ((a == b) && (a > b))<< endl;
    cout << "(a == b) || (a > b): "<< ((a == b) || (a > b))<< endl;
    cout << "!(a == b): "<< (!(a == b))<< endl;
    return 0;
}