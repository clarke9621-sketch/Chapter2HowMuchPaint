/*
Program: Chapter 2 Exercise: How Much Paint
Programmer: Benjamin Clarke
Date: 09/06/2025
Project Requirements: A particular brand of paint covers 340 square feet per gallon. Write a program to determine and report approximately how many gallons of paint will be needed to paint two coats on a wooden fence that is 6 feet high and 100 feet long.
*/

#include <iostream>
using namespace std;

int main()
{
	float paint, fHeight, fLength, coats, fSqft, ftwocoats, needPaint;
		
	paint = 340;
	fHeight = 6;
	fLength = 100;
	coats = 2;

	fSqft = fHeight * fLength;
	ftwocoats = fSqft * coats;

	needPaint = ftwocoats / paint;

	cout << "The approximate amount of gallons of paint needed to apply two coats of paint to a 600sqft fence is: " << needPaint;

}

