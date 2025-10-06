/*
Question #1:
What is the difference between initialization and assignment? How many times can a variable be initialized or assigned a value?
Initialization is creating a variable and assingment is giving that variable a value, it can only be initialized once and assigned a value infinite times

Question #2
When does undefined behavior occur? What are the consequences of undefined behavior?
When you run a program that may or may not lead to the expected output, this can lead to your program crashing later on or not working on a different compiler

Question #3
Write a program that asks the user to enter a number, and then enter a second number. The program should tell the user what the result of adding and subtracting the two numbers is.
*/

//question 3 solution
#include <iostream>

int main(){
    int x, y;
    std::cout << "Enter an integer: ";
    std::cin >> x;

    std::cout << "Enter another integer: ";
    std::cin >> y;

    std::cout << x << " + " << y << " is " << x+y << ".\n";
    std::cout << x << " - " << y << " is " << x-y << ".\n";
}

/*
Given solution:

#include <iostream>

int main()
{
	std::cout << "Enter an integer: ";
	int x{};
	std::cin >> x;

	std::cout << "Enter another integer: ";
	int y{};
	std::cin >> y;

	std::cout << x << " + " << y << " is " << x + y << ".\n";
	std::cout << x << " - " << y << " is " << x - y << ".\n";

	return 0;
}
*/