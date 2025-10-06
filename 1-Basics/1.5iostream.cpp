#include <iostream> 

/*
std::endl vs \n

Best practice

Prefer \n over std::endl when outputting text to the console
*/


/*
########## std::cin ############
*/

//Just like it is possible to output more than one bit of text in a single line, 
//it is also possible to input more than one value on a single line:

// int main()
// {
//     std::cout << "Enter two numbers separated by a space: ";

//     int x{};
//     int y{};
//     std::cin >> x >> y;

//     std::cout << "You entered " << x << " and " << y << '\n';

//     return 0;
// }

//std:;cin is buffered
/*
The individual characters you enter as input are added to the end of an input buffer (inside std::cin). The enter key (pressed to submit the data) is also stored as a '\n' character.
The extraction operator ‘>>’ removes characters from the front of the input buffer and converts them into a value that is assigned (via copy-assignment) to the associated variable. This variable can then be used in subsequent statements.
*/

// ####### Quiz #########

/*
Question #1

Consider the following program tha we used above:
*/

int main2()
{
    std::cout << "Enter a number: "; // ask user for a number
    int x{};
    std::cin >> x;
    std::cout << "You entered " << x << '\n';

    return 0;
}

/*
Describe the output that results when you enter the following types of input:

a) A lellter, such as h
    my solution: you enter 0 (correct)

b) A number with fractional part, such as 3.2 and 3.7
    my solution: 3, 4
    correct solution: 3, 3

c) A small negative integer, such as -3
    my solution: 3
    correct solution: -3

d) A word, such as hello
    my solution: 0
    correct solution: 0

e) A really big number (at least 3 billion).
    my solution: error
    correct solution: 2147483647 (32 bits, biggest number an integer can hold)

f) A small number followed by some letters, such as 123abc.
    my solution: 0
    correct solution: 123, What’s happening: 123 is extracted, the remaining characters (e.g. abc) are left for a later extraction.

g) A few letters followed by a small number, such as abc123.
    my solution: error
    correct solution: 0, What’s happening: An integer can’t hold a letter, so extraction completely fails. x is assigned the value 0.

h) +5 (three spaces, followed by a plus symbol, and a 5).
    my solution: 0
    correct solution: 5, What’s happening: The leading whitespace is skipped. Plus is a valid symbol at the start of a number (just as a minus sign would be), so it is extracted. The 5 is also extracted.

i) 5b6.
    my solution: 5
    correct solution: 5, What’s happening: 5 is extracted. b is invalid, so extraction stops here. The b6 remains for a future extraction attempt.
*/

/*
Question #2
Ask the user to enter three values. The program should then print these values. Add an appropriate comment above function main().

The program should match the following output (when run with input values 4, 5, and 6):
*/
int main()
{
    std::cout << "Enter 3 numbers: ";

    int x{}, y{}, z{};

    std::cin >> x >> y >>z;

    std::cout << "You entered " << x <<  ", " << y << ", and " << z << ".";
}

/*
Given solution:

#include <iostream>

// Asks the user to enter three values and then print those values as a sentence.
int main()
{
    std::cout << "Enter three numbers: ";

    int x{};
    int y{};
    int z{};
    std::cin >> x >> y >> z;

    std::cout << "You entered " << x << ", " << y << ", and " << z << ".\n";

    return 0;
}
*/




