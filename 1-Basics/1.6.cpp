// 1.6 — Uninitialized variables and undefined behavior

/*

Initialized = The object is given a known value at the point of definition.
Assignment = The object is given a known value beyond the point of definition
Uninitialized = The object has not been given a known value yet


Undefine Behavior:

The result of executing code whose behavior is not well-defined by the C++ language. In this case, the C++ language doesnt have any rules determining what happens if you use
the value of a variable that has not been given a known value

Rule: Take care to avoid all situations that result in undefined behavior, such as using uniinitialized variables

*/

/*
// ##### Quiz Time #####
*/

// Question #1: What is an uninitialized variable? Why should you avoid using them?
    // A variable that may or may not been initialized but has not been assigned a value

//Question #2: wHAT IS UNDEFINED BEHAVIOR, AND WHAT CAN HAPPEN IF YOU DO SOMETHING  THAT Exhibits undefined behavior?
    // Any program that may or may not do what is expected
