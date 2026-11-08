#ifndef __LIVER_H__
#define __LIVER_H__

class Liver {
	double weight_;
public:
	Liver(double weight): weight_(weight_) {
		std::cout << "Liver(): Liver for Aqualman!!" << std::endl;
	}
	~Liver() {
		std::cout << "~Liver(): Too bad for Aquaman..." << std::endl;
	}
};

#endif// __LIVER_H__
