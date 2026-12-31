#include <iostream>

/*
*  Tells c++ to just always
*  look in "std" for unidentified
*  things so we don't need to
*  prefix them with "std::"
*/
using namespace std;

int main()
{
    // No "std::" on "cout" or "endl"
    // But theres no error
    cout << "Hello world!" << endl;
    return 0;
}
