#include <iostream>

using namespace std;

int main(int argc, string argv)
{
    if (argc)
    {
        cout << "Argc: " << argc;
    }

    if (argv.length() != 0)
    {
        cout << ", Argv: " << argv << endl;
    }

    return 0;
}