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
// Assignment: LabProj6
//

#include <iostream>
#include <iomanip>
#include "myMatrix.h"

using namespace std;


///////////////////////////////////////////////////////////////////////////////
// Functions that are already implemented by myself. Do not modify.
///////////////////////////////////////////////////////////////////////////////

void myMatrix::PrintMatrix(ostream& out) {
	int index = 0;
	for (unsigned i = 0; i < this->height; i++) {
		for (unsigned j = 0; j < this->width; j++) {
			out << setw(6) << this->myArrayPtr[index];
			index++;
		}
		out << endl;
	}
}

ostream& operator<<(ostream& out, myMatrix& matrix){
	matrix.PrintMatrix(out);
	return out;
}

unsigned myMatrix::GetHeight() {
	return this->height;
}

unsigned myMatrix::GetWidth() {
	return this->width;
}


void myMatrix::SetEntry(unsigned i, unsigned j, int valueToSet) {
	this->myArrayPtr[(i * this->width) + j] = valueToSet;
}




///////////////////////////////////////////////////////////////////////////////
// Implement required member functions below
///////////////////////////////////////////////////////////////////////////////

myMatrix::myMatrix() {
	height =1;
	width=1;
	newArrayPtr= new int[1];
	myArrayPtr[0]=0;
}

myMatrix::myMatrix(unsigned heightVal, unsigned widthVal, int* sourceArray) {
    // Fill in your code
	height = heightVal;
	width = widthVal;
	myArrayPtr = new int[height*width];
	for (int i=0; i<height*width; i++){
		myArrayPtr[i] =sourceArray[i];
	}
}

void myMatrix::Concatenate(myMatrix& matrixToConcatenate) {
    // Fill in your code
	if (height != matrixToConcatenate.GetHeight()){
		cerr<<"Incopatible Matrix dimnsion";
		exit(1);
	}
	width += matrixToConcatenate.GetWidth();
	int* newArrayPtr = new int[height*width];
	for (int i=0;i<;i++){
		for (int j=0; j<width - matrixToConcatenate.GetWidth();j++)
			newArrayPtr[i*width+j] = myArrayPtr[i*(width- matrixToConcatenate.GetWidth())+j];
		for (int j=0; j< matrixToConcatenate.GetWidth();j++)
			newArrayPtr[i*width+width-matrixToConcatenate.GetWidth()+j] = matrixToConcatrate.myArrayPtr[i*(matrixToConcatenate.GetWidth())+j];
	}
	myArrayPtr = newArrayPtr;

}

myMatrix& myMatrix::operator+=(myMatrix&original){
	if (height != other.GetHeight() || width !=other.GetWidth()){
		cerr<<"Incompatible matrix dimension"<<endl;
		return *this;
	}
	for (int i = 0; i<height*width;i++)
		myArrayPtr[i] +=other.myArrayPtr[i];
	return *this;
}


myMatrix::~myMatrix(){
	delete[] myArrayPtr;
}

myMatrix::myMatrix(myMatrix& original) {
    // Fill in your code
	height = original.GetHeight();
	width = original.GetWidth();
	myArrayPtr = new int[height*width];
	for (int i=0; i<height*width; i++){
		myArrayPtr[i] =original.myArrayPtr[i];
	}
}

myMatrix& myMatrix::operator=(myMatrix&original){
	if (this != &original){
		delete[] myArrayPtr;
		height = original.GetHeight();
		width = original.GetWidth();
		myArrayPtr = new int[height*width];
		for (int i=0; i<height*width; i++){
			myArrayPtr[i] =original.myArrayPtr[i];
		}
	return *this;
	}
}
///////////////////////////////////////////////////////////////////////////////
// Implement the overloading function for += below
///////////////////////////////////////////////////////////////////////////////

// Code for += overloading

///////////////////////////////////////////////////////////////////////////////
// Implement the "big three" below
///////////////////////////////////////////////////////////////////////////////

// Add your "big three" implementation...