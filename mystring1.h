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
// Assignment: ProjLab6b
//

//File: mystring1.h
// ================
// Interface file for user-defined String class.


#ifndef _MYSTRING_H
#define _MYSTRING_H
#include <iostream>
#include <cstring>  // for strlen(), etc.
using namespace std;

#define MAX_STR_LENGTH  200


class String {
public:
  String();
  String(const char s[]);  // a conversion constructor   
  String(const String& str);
  ~String();
  void append(const String &str);
  String& operator=(const String& str);

  // Relational operators
  bool operator ==(const String &str) const;    
  bool operator !=(const String &str) const;   
  bool operator >(const String &str) const;    
  bool operator <(const String &str) const;    
  bool operator >=(const String &str) const; 
  String operator +=(const String &str);      

  void print(ostream &out) const;    
  int length() const;

  char operator [](int i) const;  // subscript operator  

private:
    char* contents;
    int len;
};

ostream & operator<<(ostream &out, const String & r); // overload ostream operator "<<" - External!  


#endif /* not defined _MYSTRING_H */

/*
Initial values:
str1 holds "" (length = 0)
str2 holds "init2" (length = 5)
str3 holds "init3" (length = 5)

Enter a value for str1 (no spaces): apple

Enter a value for str2 (no spaces): banana

Enter a value for str3 (no spaces): monkey

After assignments...
str1 holds "apple" (length = 5)
str2 holds "banana" (length = 6)
str3 holds "monkey" (length = 6)

Enter which element of str1 to display: 2
Element #2 of str1 is 'p'

Enter which element of str2 to display: 3
Element #3 of str2 is 'a'

Enter which element of str3 to display: 4
Element #4 of str3 is 'k'

Enter a value to append to str1 (no spaces): pie

Enter a value to append to str2 (no spaces): split

Enter a value to append to str3 (no spaces): king

After appending...
str1 holds "applepie" (length = 8)
str2 holds "bananasplit" (length = 12)
str3 holds "monkeyking" (length = 11)

Comparing str1 and str2...
"applepie" is less than "bananasplit"

test the = operator, after str1 = str2;
str1 holds "bananasplit" (length = 12)
str2 holds "bananasplit" (length = 12)

After str1 = str1 + s1:
str1 holds "bananasplitpie" (length = 15)
str2 holds "bananasplit" (length = 12)

test the copy constructor, after str4(str3);
str3 holds "monkeyking" (length = 11)
str4 holds "monkeyking" (length = 11)

after appending str3 by str2
str3 holds "monkeykingbananasplit" (length = 23)
str4 holds "monkeyking" (length = 11)

str2, str4 are not changed. Type any letter to quit.
k






*/
