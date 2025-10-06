// Keywords

/*
Identifier naming rule:
As a reminder, the name of a variable (or function, type, or other kind of item) is called an identifier. C++ gives you a lot of flexibility to name identifiers as you wish. However, there are a few rules that must be followed when naming identifiers:

The identifier can not be a keyword. Keywords are reserved.
The identifier can only be composed of letters (lower or upper case), numbers, and the underscore character. That means the name can not contain symbols (except the underscore) nor whitespace (spaces or tabs).
The identifier must begin with a letter (lower or upper case) or an underscore. It can not start with a number.
C++ is case sensitive, and thus distinguishes between lower and upper case letters. nvalue is different than nValue is different than NVALUE.

Conventional names:
int my_variable_name;   // conventional (separated by underscores/snake_case)
int my_function_name(); // conventional (separated by underscores/snake_case)

    Best practice
    When working in an existing program, use the conventions of that program 
    (even if they don’t conform to modern best practices). Use modern best practices when you’re writing new programs.
*/

// ##### Quiz time #####

//Question #1
/*
Based on how you should name a variable, indicate whether each variable name is conventional (follows best practices), unconventional (compiler will accept but does not follow best practices), or invalid (will not compile), and why.

int sum {};

(Assume it’s obvious what we’re summing)
    my answer: conventional, it is descriptive enough
    correct answer: conventional

int _apples {};
    my answer: unconventional
    correct answer: unconventional, shouldnt start with underscore

int VALUE {};
    my answer: unconventional
    correct answer: unconventional, single words should be in all lower case

int my variable name {};
    my answer: Invalid
    correct answer: Invalid, cant contain spaces

int TotalCustomers {};
    my answer: unconventional, shouldnt start with captial letter
    correct answer: unconventional

int void {};
    my answer: invalid, is a keyword
    correct answer: invalid

int numFruit {};
    my answer: conventional, follows standard practices
    correct answer: conventional

int 3some {};
    my answer: unconventional
    correct answer: invalid, cant start with a number

int meters_of_pipe {};
    my answer: conventional
    correct answer: conventional
*/



