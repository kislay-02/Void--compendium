#include <iostream>
#include<string>
using namespace std;

int main(){

    int r = 15;

    cout << "The radius of the circle is " << r << endl;
    double area = 3.14 * r * r;
    cout << "The area of the circle is " << area << endl;

    double circumference = 2 * 3.14 * r;
    cout << "The circumference of the circle is " << circumference << endl;
    
    return 0;

}