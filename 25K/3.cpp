#include <iostream>
#include <string>

using namespace std;

int main(){
	string name;
	int regNum;
	int sem;
	
	cout << "Enter Your Full Name: ";
	getline(cin , name);
	
	cout << "Enter Your Registration Number: ";
	cin >> regNum;
	
	cout << "Enter The Semester Number: ";
	cin >> sem;
	
	cout << "\n================================================="<< endl;
	cout << "The Details Are Given Below" << endl;
	cout << "=================================================\n"<< endl;
	
	cout << "Full Name: "<< name << endl;
	cout << "Registration Number: " << regNum << endl;
	cout << "Semester: " << sem <<endl;
	return 0;
}
