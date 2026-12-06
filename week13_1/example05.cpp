#include <iostream>
#include <vector>

class Student {
	long id_;
public:
	Student(long id): id_(id) {
		if (1000000000 > id || id > 9999999999) {
			throw "Invalid ID!! Try it again!!";
		}
	}
	long GetID() { return id_; }
};

class ClassRegistration {
	int capacity_;
	std::vector<Student> students_;
public:
	ClassRegistration(int capacity): 
		capacity_(capacity), students_({}) {}
	void Register(Student student) {
		if (!HasRoom()) {
			throw "The class is full!!";
		}
		students_.push_back(student);
	}
	void Print() {
		int i;
		for (i = 0; i < students_.size(); i++) {
			std::cout << students_[i].GetID() << std::endl;
		}
	}
	bool HasRoom() {
		return students_.size() < capacity_;
	}
};

int main(void) {
	long id;
	ClassRegistration classRegistration(10);

	while (std::cin >> id) {
		try {
			Student s(id);
			classRegistration.Register(s);
		} catch (const char* e) {
			std::cout << e << std::endl;
		}
	}
	
	std::cout << "Finally registered members: " << std::endl;
	classRegistration.Print();
	return 0;
}
