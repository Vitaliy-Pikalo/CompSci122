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


#include "Circle.h"
#include <cmath>

Circle ::Circle(Point  cp, double r){
  center = cp;
  radius = r;
}
Circle ::Circle(double x, double y, double r){
  center = Point(x,y);
  radius=r; 
}
double Circle :: getArea() const{
  return 3.14159 * pow(radius, 2);
}
void Circle ::moveCircle(double dx, double dy){
  center.move (dx,dy);
  
}

double Circle::getRadius() const{
  return radius;
}

Point Circle::getCenter()const {
  return center;
}
bool Circle::isItOrigin()const{
  return (center.x()==0 && center.y()==0);  
}

void Circle :: display() const{
  cout<<"[("<<center.x()<<", "<< center.y()<<"), "<<radius<<"]";
}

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