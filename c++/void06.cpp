#include <iostream>
#include <string>
using namespace std;

int main() {

    int temp = 49;

    cout << "The temperature is(in celsius) " << temp << endl;

    double fahrenheit = (temp * 9/5) + 32;
    cout << " The temperature in fahrenheit is " << fahrenheit << endl;

    return 0;

}