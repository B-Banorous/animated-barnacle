int main()
{

    // The Attribute "maybe_unused" allows variables
    // To go unused without stopping build

    [[maybe_unused]]int a;

    [[maybe_unused]]int b = 5;
    [[maybe_unused]]int c ( 6 );

    [[maybe_unused]]int d { 7 };
    [[maybe_unused]]int e {};

    return 0;
}
