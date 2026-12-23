#include<iostream>
using namespace std;
class Complex{
    float real;
    float imag;
    public:
        Complex(float r = 0, float i = 0){
            real = r;
            imag = i;
        }
        void display(){
            cout << real << " + " << imag << "i" << endl;
        }
        Complex operator+(Complex c){
            return Complex(real + c.real, imag + c.imag); //binary operator overloading
        }
        Complex operator-(){
            return Complex(-real, -imag); //unary operator overloading
        }
};
int main(){
    Complex c1(3, 4), c2(1, 2);
    Complex c3 = c1 + c2;
    Complex c4 = -c1;
    c3.display();
    c4.display();
    return 0;
}
