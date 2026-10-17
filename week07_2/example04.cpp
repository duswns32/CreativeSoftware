#include <iostream>
#include <algorithm>
#include <set>
#include <vector>

class StudentInfo {
	long ID_;
	std::string name_;
	double GPA_;
public:
	StudentInfo() {}
	StudentInfo(long ID, std::string name, double GPA): 
		ID_(ID), name_(name), GPA_(GPA) {}
	double GetGPA() { return GPA_; }
	void Print() {
		std::cout << ID_ << ", " << name_ 
			<< ", " << GPA_ << std::endl;
	}
};

int comp(StudentInfo& a, StudentInfo& b) {
	return a.GetGPA() > b.GetGPA();
}

int main(void) {
	char cmd;
	bool is_running = true;
	std::vector<StudentInfo> students = {
		{2026012345, "Alice", 3.5},
		{2026012346, "Bob", 4.2},
		{2026012347, "Charlie", 2.7}
	};
	std::vector<StudentInfo>::iterator it;
	std::set<double> reg_students = {2026012345, 2026012346, 2026012347};

	long ID;
	std::string name;
	double GPA;
	StudentInfo student;

	while (is_running) {
		std::cout << "Command(new, print, quit): ";
		std::cin >> cmd;
		switch (cmd) {
			case 'n':
				std::cin >> ID >> name >> GPA;
				if (reg_students.find(ID) == reg_students.end()) {
					student = StudentInfo(ID, name, GPA);
					students.push_back(student);
				} else {
					std::cout << "Duplicated ID for " << ID << std::endl;
				}
				break;
			case 'p':
				std::sort(students.begin(), students.end(), comp);
				for (it = students.begin(); it != students.end(); it++) {
					it->Print();
				}
				break;
			case 'q':
				is_running = false;
				break;
		}
	}
	return 0;
}
