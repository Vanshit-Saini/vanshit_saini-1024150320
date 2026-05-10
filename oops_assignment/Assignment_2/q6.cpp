#include <iostream>
using namespace std;
int x = 10;


class Test
{
	public:
	    static int y;
	    void show();
};

void Test::show()
{
    int x = 5;
	cout << "Local x = " << x << std::endl;
    cout << "Global x = " << ::x << std::endl;   // (b)
    cout << "Static y = " << Test::y << std::endl; // (c)
}

int Test::y = 20;

int main()
{
    cout<<"Vanshit Saini_1024150320"<<endl;
    Test t;
    t.show();

    cout << "Using std::cout and std::endl" << std::endl;

    return 0;
}

