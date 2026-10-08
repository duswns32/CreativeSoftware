#ifndef __STUDENT_H__
#define __STUDENT_H__
#include <string>
using namespace std;

class Student {
	long _ID;
	string _name;
	double _GPA;
public:
	long GetID() {
		return _ID;
	}
	void SetID(long ID) {
		_ID = ID;
	}
	string GetName() {
		return _name;
	}
	void SetName(string name) {
		_name = name;
	}
	double GetGPA() {
		return _GPA;
	}
	void SetGPA(double GPA) {
		_GPA = GPA;
	}
};
#endif // __STUDENT_H__
