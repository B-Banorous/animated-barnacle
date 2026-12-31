#include <iostream>

/*
*  I don't really get this but i feel it may be important later
*  Hopefully I come back and add to this
*/

int main()
{
    int a;         // default-initialization (no initializer)

    // Traditional initialization forms:
    int b = 5;     // copy-initialization (initial value after equals sign)
    int c ( 6 );   // direct-initialization (initial value in parenthesis)

    // Modern initialization forms (preferred):
    int d { 7 };   // direct-list-initialization (initial value in braces)
    int e {};      // value-initialization (empty braces)

    // Don't confuse for assignment, like initialization
    // But you get the value AFTER the variable is made
    a = 2;

    // Less here to show something and more that
    // It doesn't build with unused variables
    std::cout << a << b << c << d << e << std::endl;

    return 0;
}
