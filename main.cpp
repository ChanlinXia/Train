#include <ios>
#include <istream>
#include <sstream>
#include <stdlib.h>
#include <iostream>
#include <string>
using namespace std;

/* cin example (istream details)  brief
 * 1.cin get tokens and store them in buffer;
 * 2.cin streaming tokens to variable until whitespace while the rest of tokens are left in buffer(the pointer point to the white space)
 * 3.new extraction operator will skip the whitespace by advancing the pointer
 * 4.type is automatically converted when using cin;
 * 5.unsuccessfully converting makes fail bit on;
 * 6.once fail bit on, the folloing cin will be frozen(seen as valid operation and do not work)
 * 7.getlin in string lib and cin.getlin in iostream lib can read input in lines(untill they read the '/n')
 * */

int main()
{
	string name;
    char name_char[256]={};
    int age;
	cout << "Please input your name: ";
    cin >> name;
    // cin.getline(name_char,256);
	// getline(cin,name);

	cout << "The result is:   " << name << endl;
	
    cout << "Please input your age: ";
    cin >> age;

    cout << "Your age is:   " << age;
    
	return 0;

}

void istringstearm_test()
{
    system("cls");
    // std::istringstream iss("chanlin");

    // std::cout << iss<< std::endl ;
    istringstream iss("19 xia jie chanlin");
    // iostream ios = iss;
     
    string str;
    double temp_d;
    int temp_i;

    iss >> temp_i;
    iss  >> temp_d  >> str;
    // iss >> temp_d;
    // iss >> ios;

    cout << temp_i << endl;
    cout  << str << endl;
    cout << boolalpha << iss.good() ;

    // cout << "hello world"<< endl ;
}

