#include <iostream>
#include <vector>
#include <exception>

class InvalidStudentIDException : public std::exception {
	std::string message_;
public:
	InvalidStudentIDException() {
		message_ = "Invalid ID!! Try it again!!";
	}
	const char* what() {
		return message_.c_str();
	}
};

class FullRegistrationException : public std::exception {
	std::string message_;
public:
	FullRegistrationException() {
		message_ = "The class is full!!";
	}
	const char* what() {
		return message_.c_str();
	}
};

class Student {
	long id_;
public:
	Student(long id): id_(id) {
		if (1000000000 > id || id > 9999999999) {
			throw InvalidStudentIDException();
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
			throw FullRegistrationException();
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
		} catch (std::exception& e) {
			std::cout << "Handling std::exception.." << std::endl;
		} catch (InvalidStudentIDException e) {
			std::cout << e.what() << std::endl;
		} catch (FullRegistrationException e) {
			std::cout << e.what() << std::endl;
			break;
		}
	}
	
	std::cout << "Finally registered members: " << std::endl;
	classRegistration.Print();
	return 0;
}
