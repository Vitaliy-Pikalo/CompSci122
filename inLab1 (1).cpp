#include<iostream>
using namespace std;

// makeChange function prototype
void makeChange(int cents, int &dollars, int &quarters, int &dimes, int &nickels, int &pennies){
  
    
      dollars=cents/100;
      quarters=(cents-(dollars*100))/25;
      dimes=(cents-(dollars*100)-(quarters*25))/10;
      nickels=(cents-(dollars*100)-(quarters*25)-(dimes*10))/5;
      pennies=(cents-(dollars*100)-(quarters*25)-(dimes*10)-(nickels*5))/1;
      
 
}
/************************* Main Program **************************/
int main()
{
  int cents, dollars, quarters, dimes, nickels, pennies;
  cout << "How much change to make (in cents): ";
  cin >> cents;
  makeChange(cents, dollars, quarters, dimes, nickels, pennies);
  cout << "\nYour change is:" << endl<< dollars << " dollar(s)" << endl
  << quarters << " quarter(s)" << endl
  << dimes << " dime(s)" << endl
  << nickels << " nickel(s)" << endl
  << pennies << " pennie(s)" << endl;
//  #ifdef _WIN32 // _WIN32 is used by Visual C++
//  #if (_MSC_VER <= 1916) // check if it Visual Studio 2017 or earlier
//    system("pause");
//  #endif
//  #endif
  return 0;
}

/*
How much change to make (in cents): 1292

Your change is:
12 dollar(s)
3 quarter(s)
1 dime(s)
1 nickel(s)
2 pennie(s)
*/