#include "student2.h"

bool ValidID(long ID) {
    return ID >= 1000000000L && ID <= 9999999999L;
}

Student::Student()
    : _ID(9999999999L),
      _name("No Name"),
      _GPA(0.0) {
}

Student::Student(long ID, string name, double GPA)
    : _ID(ValidID(ID) ? ID : 9999999999L),
      _name(ValidID(ID) ? name : "No Name"),
      _GPA(ValidID(ID) ? GPA : 0.0) {
}