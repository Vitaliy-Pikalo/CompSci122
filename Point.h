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
// Assignment: InLab4
//

#ifndef POINT_H
#define POINT_H

#include <iostream>
using namespace std;

class Point{

  public:
    Point(); // default constructor
    Point(double x, double y); // another constructor
    double x() const; // get function, return _x
    double y() const; // get function, return _y
    double magnitude () const;
    void move(double dx, double dy);
    void print() const;
  private:
    double _x, _y;
};

/*
p0.x() = 5
p0.y() = -2
The polar coordinate = 5.38516
Moving cordinates by 7 for x and 3 for y. x= 12 and y= 1
(12, 1) 
*/
#endif //POINT_H