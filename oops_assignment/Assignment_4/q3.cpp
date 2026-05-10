#include <iostream>
using namespace std;

class rectangle
{
	public:
		rectangle()
		{
			cout << "Constructor called!" << endl;
		}


		~rectangle()
		{
			cout << "Destructor called!" << endl;
		}
};

int main()
{
	rectangle r1;
	
	cout << "Calling!" << endl;
	return 0;
}
