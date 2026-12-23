#include <iostream>
using namespace std;
class Complex{
    public:
    int real;
    int imag;
    Complex(int real, int imag){
        this->real = real;
        this->imag = imag;
    }

    Complex operator+(Complex c1){
        Complex temp(0,0);
        temp.real = real+c1.real;
        temp.imag = imag+c1.imag;
        return temp;
    }
};
class Add{
    public:
    int x;
    Add(int x){
        this->x=x;
    }

    Add operator++(){
        x=x+1;
    }
};
int main(){
    Complex c1(5,2);
    Complex c2(5,2);
    Complex c3 = c1+c2;
    Add a(5);
    ++a;
    cout<<"The sum of two Complex numbers is: "<<c3.real<<"+"<<c3.imag<<"i"<<endl;
    cout<<"The value of a is: "<<a.x<<endl;
    return 0;
}