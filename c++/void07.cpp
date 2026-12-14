#include <iostream>
#include <string>
using namespace std;

int main() {

    int a,b,temp;

    cout << "Enter two numbers to swap: " << endl;
    cin >> a >> b;

    cout << "Before swap: a = " << a << " and b = " << b << endl;


    temp = a;
    a = b;
    b = temp;

    cout << "After swap: a = " << a << " and b = " << b << endl;

    return 0;
    




}