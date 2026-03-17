#pragma once
#include <iostream>

#include "Character.h"

using namespace std;

class DORO :public Character {
public:
	void attack() override {
		cout << "DOROOOOO~~!!!\n";
	}
};