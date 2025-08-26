/*   Program file name : Checkpoint2.14.cpp
Programmer : Arriana Maldonado
Date : August 1, 2024
Description : This program includes character variables for
my initails and prints them to the screen.
*/

#include <iostream>

int main()
{
	char firstInitial;
	char middleInitial;
	char lastInitial;
	std::cout << "Enter your first initial: ";
	std::cin >> firstInitial;
	std::cout << "Enter your middle initial: ";
	std::cin >> middleInitial;
	std::cout << "Enter your last initial: ";
	std::cin >> lastInitial;
	std::cout << "Your initials are " << firstInitial << middleInitial << lastInitial << std::endl;

}
