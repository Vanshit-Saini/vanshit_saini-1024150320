#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	fstream file;
	
	file.open("alpha.txt", ios::in | ios::out | ios::trunc);
	
	for(char ch = 'A'; ch <= 'Z'; ch++)
	{
		file.put(ch);
	}

	file.seekg(9);
	cout << "10th char is: " << (char)file.get() << endl;
	
	file.seekp(4);
	file.put('X');
	
	file.seekg(0, ios::end);
	cout << "Size: " << file.tellg() << endl;
	
	file.seekg(-1, ios::end);
	cout << "Last char is: " << (char)file.get();
	
	file.close();
	
	return 0;
}
