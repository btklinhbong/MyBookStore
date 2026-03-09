/*
Douglas Atkinson
01/24/2023
Version 1: 01/24 - Class implemented in one file, inline
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

#include "book.h"



void Book::printBookTitleAndCost() const
{
	cout << title << " " << quantity << " @ $" << price 
		<< " = $" << (quantity * price);
}

void Book::setTitle(string title)
{
	this->title = title;
}

inline void Book::setPrice(double price) //inline fution
{
	this->price = price;
}

int main()
{
	Book book;

	book.setTitle("To Kill a Mockingbird");
	book.setPrice(14.99); // book::price = 14.99;

	book.printBookTitleAndCost();
	cout << endl;


	return 0;
}