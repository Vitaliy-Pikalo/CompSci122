// Academic Integrity Affidavit:
// I certify that this program code is my work. Others may have
// assisted me with planning and concepts, but the code was written,
// solely, by me.
// I understand that submitting code that is totally or partially
// the product of other individuals is a violation of the Academic
// Integrity Policy and accepted ethical precepts. Falsified
// execution results are also results of improper activities. Such
// violations may result in zero credit for the assignment, reduced
// credit for the assignment, or course failure.
//
// Name: Vitaliy Pikalo
// Section: 003L
// Assignment: LabProj4
//// 
// A Complex object holds one Complex number

#ifndef COMPLEX_H
#define COMPLEX_H

class Complex {                                     // not fully commented
    public:
       Complex(double re = 0.0, double im = 0.0);   // default constructor
       Complex add(const Complex & z);
       Complex subtract(const Complex & z);
      Complex multiply(const Complex & z);
      Complex divide(const Complex & z);
      bool equal(const Complex & z);
      double modulus();




       /* add the prototypes of required methods here.
       
       ...
       
       */
       void print(bool is_parenthesis = false);
       
    private:
       double re;   // real part
       double im;   // imaginary part
};

#endif
/*
c1 = (-3.00 + 8.00i)
c2 =  -15.00 - 20.00i 
c3 =  5.00 + 0.00i 
c4 = (0.00 + 0.00i)

c3 = (-3.00 + 8.00i) + (-15.00 - 20.00i) =  -18.00 - 12.00i 

c3 = (-3.00 + 8.00i) - (-15.00 - 20.00i) =  12.00 + 28.00i 

c3 = (-3.00 + 8.00i) x (-15.00 - 20.00i) =  205.00 - 60.00i 

c3 = (-3.00 + 8.00i) / (-15.00 - 20.00i) =  -0.18 - 0.29i 

c3 = (-3.00 + 8.00i) / (0.00 + 0.00i) = undefine

Modulus of c1 = 8.54

c1 =  -3.00 + 8.00i 
c2 =  -15.00 - 20.00i 
c1 is not equal to c2

c1 =  -3.00 + 8.00i 
c2 =  -3.00 + 8.00i 
c1 is equal to c2

*/