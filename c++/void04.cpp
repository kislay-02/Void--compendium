#include <iostream>
#include <string>
using namespace std;

int main() {

    int a = 74;
    int b = 28;

    cout << "The value of a is " << a << endl;
    cout << "The value of b is" << b << endl;

    int sum = a + b;
    int difference = a - b;
    int product = a * b;
    double quotient = a / b;

    cout << "The sum of a and b is " << sum << endl;
    cout << "The differnce of a and b is " << difference << endl;
    cout << "The product of a and b is " << product << endl;
    cout << "The quotient of a and b is " << quotient << endl;

    return 0;

}