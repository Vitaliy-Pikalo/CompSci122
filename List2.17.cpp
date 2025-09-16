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
// Assignment: InLab6
//


#include <iostream>
#include <cstdlib>
#include "List.h"
#include <string>
#include <stdexcept>
using namespace std;




void List::insert(ElementType item, int pos)
{
    if (m_Size == m_Capacity)  exit(1);
    if (pos < 0 || pos > m_Size)  return;
    // shift array elements right to make room for item
    for(int i = m_Size; i > pos; i--)
        myArrayPtr[i] = myArrayPtr[i - 1];
    // insert item at pos and increase list size  
    myArrayPtr[pos] = item;
    m_Size++;  // don't forget this!
}

void List::erase(int pos)
{
    if (pos < 0 || pos >= m_Size)  return;
    // shift array elements left
    for(int i = pos; i < m_Size-1; i++)
       myArrayPtr[i] = myArrayPtr[i + 1];
    m_Size--;  // don't forget this!
}

List::List(int max_capacity){
    m_Size = 0;
    m_Capacity = max_capacity;
    myArrayPtr = new ElementType[m_Capacity];
}

List::List(ElementType* array, int array_size, int capacity){
    m_Size=array_size;
    m_Capacity=capacity;
    myArrayPtr = new ElementType[capacity];
    for (int i=0; i<array_size;i++){
        myArrayPtr[i] = array[i];
    }
}

List::~List(){ delete [] myArrayPtr;} 

List::List(const List & origList) { 
    m_Size = origList.m_Size; 
    m_Capacity = origList.m_Capacity; 
    myArrayPtr = new ElementType[m_Capacity]; 
    for(int i = 0; i < m_Size; i++) 
    myArrayPtr[i] = origList.myArrayPtr[i]; 
}

List & List::operator=(const List & origList)
{
   if (this != & origList)    // check for list = list
   {
        delete[] myArrayPtr;
        m_Size = origList.m_Size;
        m_Capacity = origList.m_Capacity;

        myArrayPtr = new ElementType[m_Capacity];
   //--- Copy origList's array into this new array
        for(int i = 0; i < m_Capacity; i++)
            myArrayPtr[i] = origList.myArrayPtr[i];
   }
   return *this;
}



bool List::empty() const {
    return (m_Size == 0);
}

unsigned List::size() const{
  return m_Size;
}

ElementType List::get(unsigned pos) const{
  if(pos >= m_Size){
    cerr << "Invalid Index." << endl;
    exit(1);
  }
  return myArrayPtr[pos];
}

void List::display(ostream & out) const {
    for(int i = 0; i < m_Size; i++){
       out << myArrayPtr[i] << " ";
   }
}

int List::getCapacity(){
  return m_Capacity;
}

void List::ExpandCapacity(int new_capacity){
    m_Capacity=new_capacity;
    ElementType*new_array_ptr = new ElementType[m_Capacity];
    for (int i=0;i<m_Size;i++)
        new_array_ptr[i]=myArrayPtr[i];
    myArrayPtr=new_array_ptr;
}

void List::TryShrink(){
    if (m_Size<m_Capacity/4){
        m_Capacity/=2;
        ElementType*new_array_ptr = new ElementType[m_Capacity];
        for (int i=0;i<m_Size;i++)
            new_array_ptr[i]=myArrayPtr[i];
        myArrayPtr=new_array_ptr;
    }
}


/*
The test run output:
====================
list1 created from array:
6 3 5 1 8 4 7

list2 created from array:
1 5 15 23 3
Capacity of list2 is 5
Change the capacity of list 2 to 50.
After the change of capacity, list2 becomes:
1 5 15 23 3
Inserting more elements to the expanded list2.
After the insertion, list2 becomes:
44 43 42 41 40 39 38 37 36 35 34 33 32 31 30 29 28 27 26 25 24 23 22 21 20 19 18 17 16 15 14 13 12 11 10 9 8 7 6 5 4 3 2 1 0 1 5 15 23 3

Removing elements from the until its size is 10.
But the capacity still remains at 50
After the removal of elements, list2 becomes:
4 3 2 1 0 1 5 15 23 3
Try strinking the capacity. After this, list2 becomes:
4 3 2 1 0 1 5 15 23 3
The capacity of list 2 is 25

*/
