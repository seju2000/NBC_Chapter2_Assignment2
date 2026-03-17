#pragma once
#include <iostream>

#include "Character.h"

using namespace std;

class Warrior :public Character {
public:
	void attack() override {
		cout << "검을 휘두릅니다!\n";
	}
};