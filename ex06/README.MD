
## C++ Module 01 
Overview
This module covers memory allocation, pointers, references, file streams, and member function pointers in C++.

## Exercise 00: BraiiiiiiinnnzzzZ
Concept
Stack vs Heap allocation
What it does
Creates zombies in two different ways to show the difference 
between automatic (stack) and manual (heap) memory management.

>> Key Learning

Stack allocation: Object dies automatically when function ends
Heap allocation: Object lives until you manually delete it
When to use each: Stack for temporary objects, heap for objects that need to outlive the function

.. Files:
Zombie class with constructor, destructor, and announce method
newZombie function - creates zombie on heap
randomChump function - creates zombie on stack


## Exercise 01: Moar brainz!
Concept
Array allocation on the heap
What it does
Creates multiple zombies in a single allocation using array syntax.

>> Key Learning
How to allocate arrays of objects on the heap
Why you need a default constructor for array allocation
Must use delete[] (with brackets) to delete arrays, not delete
All objects in the array are created in contiguous memory

..Files
Zombie class with default constructor and setName method
zombieHorde function - allocates N zombies at once


## Exercise 02: HI THIS IS BRAIN
Concept
Pointers vs References
What it does
Demonstrates that both pointers and references can access the same memory location but with different syntax.

>> Key Learning

Pointer: Stores memory address, needs dereferencing with *
Reference: Acts as an alias for the original variable
Both point to the same memory location
Both can see changes to the original variable
References have cleaner syntax, pointers are more flexible

..Files

Single main file showing pointer and reference to the same string


## Exercise 03: Unnecessary violence
Concept
When to use Pointer vs Reference
What it does
Shows the practical decision between using a pointer or reference based on whether an object is required or optional.

>> Key Learning
Use Reference when: Object always exists, initialized at construction, cannot be NULL
Use Pointer when: Object might not exist, can be NULL, assigned later
HumanA always has weapon (reference) - must be provided in constructor
HumanB might not have weapon (pointer) - can be set later with setWeapon

..Files:
Weapon class
HumanA class - uses reference to weapon
HumanB class - uses pointer to weapon


## Exercise 04: Sed is for losers
Concept
File I/O and string manipulation
What it does
Creates a program that replaces all occurrences of one string with another in a file, similar to the sed command.

>>Key Learning
How to read from files using ifstream
How to write to files using ofstream
String manipulation with find and substr methods
Cannot use C file functions or std::string::replace
Must handle errors like file not found or empty search string

..Files
Single main file that processes files line by line


## Exercise 05: Harl 2.0
Concept
Pointers to member functions
What it does
Creates a complaint system that uses an array of function pointers instead of if/else chains to call different methods.

>> Key Learning

How to declare and use pointers to member functions
Syntax: void (Class::*ptr)(void)
How to call member functions through pointers
Cleaner and more scalable than if/else chains
Array of function pointers paired with array of level names

..Files:
Harl class with four private complaint methods (debug, info, warning, error)
complain method uses function pointers to call the right method


## Exercise 06: Harl filter
Concept
Switch statement with fall-through
What it does
Filters Harl's complaints to show only messages from a specified severity level and above using switch fall-through.

>> Key Learning
How switch statements work in C++
Fall-through behavior: When you omit break, execution continues to next case
Usually fall-through is a bug, but here it's intentional
Displays all complaints from minimum severity level onwards
Takes command-line argument for the filter level

..Files
Same Harl class as Ex05
Main uses switch statement with intentional fall-through

!!))Difference from Ex05

Ex05: Calls one specific complaint
Ex06: Filters to show minimum level and all higher severity levels