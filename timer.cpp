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
// Assignment: Lab Proj 10
//

// timer.cpp for CMPSC122 lab 
// Measure time in Window  
// Define a Timer object t, use t.start() for beginning of the algorithm, t.stop() for the ending, and t.show() for printing.

#include <ctime>
#include <string>
#include <iostream>
#include "timer.h"
using namespace std;


Timer::Timer()
{
  label = "Process Timer";
  reset();
}


Timer::Timer(const std::string &label)
{
  Timer::label = label;
  reset();
}


Timer::~Timer()
{
	
}


void Timer::reset(void)
{
  tps = CLOCKS_PER_SEC;
  end_time = 0;
  usertime = 0;
  systemtime = 0;
  elapsedtime = 0;
  waittime = 0;
}


void Timer::start(void)
{
    start_time = clock();
}


void Timer::show(void)
{
 cout << "  "
      << label << "\n"
      << "  -------------------------------\n"
      << "  Elapsed Time: "
      << elapsedtime
      << "s" << std::endl;

}


void Timer::stop(void)
{
  end_time = clock();
  elapsedtime = ((double)(end_time -
                start_time )/(double)tps );
  if (elapsedtime < 0.001)
  {
    elapsedtime = 0.001;
  }

  if ( waittime < 0.00 )
  {
    waittime = 0.00;
  }
}

long long countPaths(int north, int east) {
    if (north == 0 || east == 0)
        return 1;
    return countPaths(north - 1, east) + countPaths(north, east - 1);
}

int main() {
    int north, east;
    char choice;

    do {
        cout << "How many points north of A is B? ";
        cin >> north;
        cout << "How many points east of A is B? ";
        cin >> east;

        Timer t;
        t.start();
        long long paths = countPaths(north, east);
        t.stop();

        cout << "There are " << paths << " northeast paths between A and B." << endl;
        t.show();

        cout << "Enter y or Y to continue the next example or any other letter to exit: ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    return 0;
}

/*
How many points north of A is B? 2
How many points east of A is B? 3
There are 10 northeast paths between A and B.
  Process Timer
  -------------------------------
  Elapsed Time: 0.001s
Enter y or Y to continue the next example or any other letter to exit: y
How many points north of A is B? 12
How many points east of A is B? 14
There are 9657700 northeast paths between A and B.
  Process Timer
  -------------------------------
  Elapsed Time: 0.016947s
Enter y or Y to continue the next example or any other letter to exit: y
How many points north of A is B? 16
How many points east of A is B? 16
There are 601080390 northeast paths between A and B.
  Process Timer
  -------------------------------
  Elapsed Time: 1.27938s
Enter y or Y to continue the next example or any other letter to exit: n
*/