#ifndef __STUDENT2_H__
#define __STUDENT2_H__

#include <string>
using namespace std;

class Student {
    const long _ID;
    string _name;
    double _GPA;

public:
    Student();
    Student(long ID, string name, double GPA);

    long GetID() {
        return _ID;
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

#endif