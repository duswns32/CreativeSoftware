#include <iostream>
#include "data_mask.h"
using namespace std;

string DataMask::GetStudentID(Student& student) {
	return "********" + to_string(student.GetID() % 100);
}
string DataMask::GetStudentName(Student& student) {
	int i;
	string name = student.GetName();
	for (i = 1; i < name.length(); i++) {
		name[i] = '*';
	}
	return name;
}
