#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream file;
    file.open("hi.txt", ios::in | ios::out | ios::trunc);
    
    string str = "Hello World";
    
    for(int i = 0; i <str.length(); i++)
    {
    	file.put(str[i]);
    	cout << "Position: " << file.tellp() << endl;
	}
	
    file.seekp(6); 
    file << "C++  "; 
    
    file.seekg(0); 
    char ch;
    while(file.get(ch))
    	cout << ch;
    file.close();
    return 0;
}
