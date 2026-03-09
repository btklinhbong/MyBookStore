//Header guard
#ifndef _BOOK_H_
#define _BOOK_H_

#include <string>
#include <iostream>
using namespace std;

//Declare a book class
class Book {
private:
	string title = "Unknown";
	double price = 0.0;
	int quantity = 0;
	string description = "Unknown";

public:
	void printBookTitleAndCost() const; //this method will not modifide or change the stage of the object
	void setTitle(string title);
	void setPrice(double price); //inline fution
};

#endif // !_BOOK_H_
