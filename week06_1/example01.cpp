#include <iostream>
#include "student.h"
using namespace std;

int main(void) {
	Student student;
	cout << "Register a student" << endl;
	cout << "ID: ";
	cin >> student.ID;
	cout << "Name: ";
	cin >> student.name;
	cout << "GPA: ";
	cin >> student.GPA;

	cout << "Registered students' information" << endl;
	cout << "{ID: " << student.ID 
		<< ", name: " << student.name
		<< ", GPA: " << student.GPA << "}" << endl;
	return 0;
}
