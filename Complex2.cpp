//
// Name: skeleton template for overloading operators
//
// One Complex object holds one Complex number

#include "Complex2.h"
#include <cmath>

//------------------------------ Complex ------------------------------------
// default constructor:  parameters are real and imaginary parts respectively
Complex::Complex(double re, double im) {
  this->re = re;
  this->im = im;
}

//(a)------------------------------- add -------------------------------------
// overloaded +: addition of 2 complex numbers, current object and parameter
Complex Complex::add(const Complex &z) const {
  Complex c;

  c.re = re + z.re;
  c.im = im + z.im;
  return c;
}

Complex Complex::operator+(const Complex &z) const { 
  return add(z); 
}

//(b)------------------------------ subtract ---------------------------------
// overloaded -: subtract 2 complex numbers, current object and parameter

Complex Complex::subtract(const Complex &z) {
  Complex c;

  c.re = re - z.re;
  c.im = im - z.im;
  return c;
}
Complex Complex::operator-(const Complex &z) { return subtract(z); }

//(c)------------------------------ multiply ---------------------------------
// overloaded *: multiply 2 complex numbers, current object and parameter

Complex Complex::multiply(const Complex &z) {
  Complex c;

  c.re = (re * z.re) - (im * z.im);
  c.im = (im * z.re) + (re * z.im);

  return c;
}

Complex Complex::operator*(const Complex &z) { return multiply(z); }

//(d)-------------------------------- divide ---------------------------------
// overloaded /: divide 2 complex numbers, current object and parameter
// check division by zero condition
Complex Complex::divide(const Complex &z) {
  Complex c;

   if ((((z.re * z.re) + (z.im * z.im)))==0){
     cout << "DIVIDE BY ZERO ERROR!!!" << endl;     
   }
  c.re = ((re * z.re) + (im * z.im)) / (((z.re * z.re) + (z.im * z.im)));
  c.im = ((im * z.re) - (re * z.im)) / (((z.re * z.re) + (z.im * z.im)));
 
  
  return c;
}

Complex Complex::operator/(const Complex &z) { return divide(z); }

//(e)-------------------------------- equal ----------------------------------
// overloaded ==: equal comparison of current Complex object and parameter

bool Complex::equal(const Complex &z) { 
  return (re == z.re) && (im == z.im); 
}

bool Complex::operator==(Complex &z) { return equal(z); }

//(f)------------------------------- not equal -------------------------------
// overloaded !=: not equal comparison of current Complex object and parameter
bool Complex::notequal(const Complex &z) {
  return (re != z.re) && (im != z.im);
}

bool Complex::operator!=(Complex &z) { return notequal(z); }

//(g)-------------------------------- print-----------------------------------
// overloaded print()
void Complex::print(ostream &os) {
  string sign = " + ";
  double printim = im;  
  
  if (im < 0) {
    sign = " - ";
    printim = abs(im);
  }
  if (im == 1) {
    os << "(" << (re) << sign << "i)";
  } else {
    os << "(" << (re) << sign << (printim) << "i)";
  }
}

//(h)--------------------------------- << -------------------------------------
// overloaded << (output operator)
ostream &operator<<(ostream &os, Complex &z) {
  z.print(os);

  return os;
}