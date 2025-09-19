// Program File Name Chapter 2 Excercise 18.cpp : 
// Programmer: Isaac Torres
// Date: 9/19/2025
// Requirements:
//	Calculate the number of people who buy one or more energy drinks a week and the number of people who like citrus flavors

#include <iostream>
using namespace std;

int main()
{
	// Variables along with calculations to find the number of people who buy one or more a week and likes citrus fruit flavor
	int populatian = 16500;
	int BuysOneOrMore = 0.15 * populatian;
	int LikesCitrus = 0.58 * populatian;

	// Output the approximate results to the user
	// Added +1 to the results to account for rounding down due to int data type
	cout << "The amount of people surveyed is: " << populatian << std::endl;
	cout << "The number of people who buy one or more energy drinks a week is approximately: " << BuysOneOrMore + 1 << std::endl;
	cout << "The number of people who like citrus flavor is approximately: " << LikesCitrus + 1 << std::endl;

	return 0;
}
