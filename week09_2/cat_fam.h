#ifndef __CAT_FAM_H__
#define __CAT_FAM_H__

#include "animal2.h"

class CatFamily : public Animal {
protected:
	bool hidden_claws_ = true;
public:
	virtual void ToggleClaws() {}
};


#endif// __CAT_FAM_H__
