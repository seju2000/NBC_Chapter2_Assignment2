#pragma once
#include <iostream>

#include "Character.h"

using namespace std;

class Wizard :public Character {
public:
	void attack() override {
		cout << "정수의 흐름을 시전합니다!\n";
	}
};