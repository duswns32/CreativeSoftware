#ifndef __DATA_MASK_H__
#define __DATA_MASK_H__

#include "student2.h"
using namespace std;

class DataMask {
public:
    string GetStudentID(Student& student);
    string GetStudentName(Student& student);
};

#endif