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


#ifndef CIRCLE_H
#define CIRCLE_H
#include "Point.h"

class Circle {
public:
Circle(Point cp, double r); // center point and radius
Circle(double x, double y, double r); // another constructor
double getArea() const; // return the area of the circle
void moveCircle(double dx, double dy);
double getRadius() const;
Point getCenter() const;
bool isItOrigin() const;
void display() const;
// space for adding new member functions
private:
Point center;
double radius;
};

#endif //CIRCLE_H

/*
p0.x() = 5
p0.y() = -2
The polar coordinate = 5.38516
Moving cordinates by 7 for x and 3 for y. x= 12 and y= 1
(12, 1)

The area is 28.2743
Moving cordinates by -3 for x and -3 for y. x= 0 and y= 0
c2 is at origin = 1
The cordinates of the circle is x= 4 and y = 6 with a radius of 5
c0 is at origin = 0
[(4, 6), 5] 

  */