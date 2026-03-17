#pragma once
#include <iostream>

#include "Character.h"

using namespace std;

class Rogue :public Character {
public:
	void attack() override {
		cout << "단검을 던집니다!\n";
	}
};