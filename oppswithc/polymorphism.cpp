#include <iostream>
using namespace std;

// class Calculator
// {
// public:
//     int add(int a, int b)
//     {
//         return a + b;
//     }

//     int add(int a, int b, int c)
//     {
//         return a + b + c;
//     }

//     double add(double a, double b)
//     {
//         return a + b;
//     }
// };

class Complex
{
public:
    int real, imag;

    Complex(int r, int i)
    {
        real = r;
        imag = i;
    }

    Complex operator+(Complex c)
    {
        return Complex(real + c.real,
                    imag + c.imag);
    }
    Complex operator-(Complex c)
    {
        return Complex(real -c.real,
                    imag - c.imag);
    }

   void display()
{
    if (imag >= 0)
        cout << real << " + " << imag << "i" << endl;
    else
        cout << real << " - " << -imag << "i" << endl;
}
};


int main()
{
    // Calculator c;

    // cout << c.add(10,20) << endl;
    // cout << c.add(10,20,30) << endl;
    // cout << c.add(2.5,3.5)<<endl;


    Complex c1(2,3);
    Complex c2(4,5);

    Complex c3 = c1 + c2;
    Complex c4 = c1 - c2;

    c3.display();
    c4.display();



    return 0;
}