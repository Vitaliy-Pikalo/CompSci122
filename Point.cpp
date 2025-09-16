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

#include "Point.h"
#include <cmath>
#include <iostream>

Point::Point(){
  _x =0;
  _y =0;
  
}

Point::Point(double x, double y){
  _x=x;
  _y=y;
}

double Point::x() const{
  return _x;
}

double Point::y() const{
  return _y;
}

double Point :: magnitude () const{
  return sqrt(pow(_x, 2)+pow(_y, 2));
}

void Point :: move (double dx, double dy){
  _x+=dx;
  _y+=dy;
}
void Point :: print() const{
  cout<<"("<<_x<<", "<< _y<<")";
}


/*
p0.x() = 5
p0.y() = -2
The polar coordinate = 5.38516
Moving cordinates by 7 for x and 3 for y. x= 12 and y= 1
(12, 1) 
  */