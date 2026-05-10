#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << "Hello\nWorld" << endl; 
    cout << "Hello\tWorld" << endl; 
    cout << "Hello\bWorld" << endl; 
    cout << setw(9) << "C++" << setw(9) << "Program" << endl;
	cout << setw(9) << "C+" << setw(9) << "Program" << endl;
	
    return 0;
}

