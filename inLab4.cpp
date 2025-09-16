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

#include <iostream>
using namespace std;
#include "Circle.h"
#include "Point.h" // defines Point class

int main() {

  Point p0;        // invokes default constructor
  Point p1(5, -2); // invokes constructor
  // Point p2 = p1;
  p0 = p1; // invokes assignment operator
  cout << "p0.x() = " << p0.x() << "\n";
  cout << "p0.y() = " << p0.y() << "\n";
  cout << "The polar coordinate = " << p0.magnitude() << "\n";
  p0.move(7, 3);
  cout << "Moving cordinates by 7 for x and 3 for y. x= " << p0.x()
       << " and y= " << p0.y() << "\n";
  p0.print();
  cout << endl;
  cout << endl;
  // Circle:
  Point c1(3, 3);
  Circle c2(c1, 3);

  cout << "The area is " << c2.getArea() << "\n";
  c2.moveCircle(-3, -3);
  cout << "Moving cordinates by -3 for x and -3 for y. x= "
       << c2.getCenter().x() << " and y= " << c2.getCenter().y() << "\n";
  cout << "c2 is at origin = " << c2.isItOrigin() << endl;

  Circle c0(4, 6, 5);

  cout << "The cordinates of the circle is x= " << c0.getCenter().x()
       << " and y = " << c0.getCenter().y() << " with a radius of "
       << c0.getRadius() << "\n";

  cout << "c0 is at origin = " << c0.isItOrigin() << endl;

  c0.display();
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