#include <iostream>
#include "student2.h"
#include "data_mask.h"
using namespace std;

int main(void) {
	Student student;
	DataMask dataMask;
	long ID;
	string name;
	double GPA;

	cout << "Register a student" << endl;
	cout << "ID: ";
	cin >> ID;
	cout << "Name: ";
	cin >> name;
	cout << "GPA: ";
	cin >> GPA;

	student.SetID(ID);
	student.SetName(name);
	student.SetGPA(GPA);

	cout << "Registered students' information" << endl;
	cout << "{ID: " << dataMask.GetStudentID(student)
		<< ", name: " << dataMask.GetStudentName(student)
		<< ", GPA: " << student.GetGPA() << "}" << endl;
	return 0;
}
