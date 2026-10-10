#include <iostream>
#include "data_mask.h"
using namespace std;

string DataMask::GetStudentID(Student& student) {
    long lastTwo = student.GetID() % 100;

    if (lastTwo < 10) {
        return "********0" + to_string(lastTwo);
    }

    return "********" + to_string(lastTwo);
}

string DataMask::GetStudentName(Student& student) {
    int i;
    string name = student.GetName();

    for (i = 1; i < name.length(); i++) {
        name[i] = '*';
    }

    return name;
}