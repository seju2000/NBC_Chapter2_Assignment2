#pragma once
#include <iostream>

#include "Character.h"

using namespace std;

class Archer :public Character {
public:
	void attack() override {
		cout << "활을 쏩니다!\n";
	}
};