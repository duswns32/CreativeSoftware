#include <iostream>
#include "student2.h"
#include "data_mask.h"
using namespace std;

int main(void) {
    Student s1(2025090582L, "Kim", 4.0);
    Student s2(12345, "Lee", 3.5);

    DataMask mask;

    cout << "Student 1" << endl;
    cout << "ID: " << s1.GetID() << endl;
    cout << "Name: " << s1.GetName() << endl;
    cout << "GPA: " << s1.GetGPA() << endl;

    cout << "Masked ID: "
         << mask.GetStudentID(s1) << endl;
    cout << "Masked Name: "
         << mask.GetStudentName(s1) << endl;

    cout << endl;

    cout << "Student 2" << endl;
    cout << "ID: " << s2.GetID() << endl;
    cout << "Name: " << s2.GetName() << endl;
    cout << "GPA: " << s2.GetGPA() << endl;

    return 0;
}