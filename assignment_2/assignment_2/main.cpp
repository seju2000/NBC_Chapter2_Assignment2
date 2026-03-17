#include <iostream>
#include <limits>

#include "Character.h"
#include "Warrior.h"
#include "Wizard.h"
#include "Rogue.h"
#include "Archer.h"
#include "DORO.h"

using namespace std;

int main() {
	string username;
	string characterClass[] = { "전사", "마법사", "도적", "궁수", "DORO" };
	int classCount = sizeof(characterClass) / sizeof(characterClass[0]);
	int choice = 0;

	Character* player0 = nullptr;

	cout << "닉네임 고르셈 (띄어쓰기 가능함)\n";
	getline(cin, username);

	cout << "<전직 시스템>\n";
	cout << "전직하러 온 걸 환영함, " << username << "\n\n";

	while (choice < 1 || choice > classCount) {
		cout << "\n직업 하나 고르셈.\n\n";

		for (size_t i = 0; i < classCount; i++) {
			cout << i + 1 << ". " << characterClass[i] << "\n";
		}
		cout << "\n\n";

		// 숫자 아닌 거 들어왔을 때 무한 반복 버그 방지
		if (!(cin >> choice)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "숫자를 입력하셈.\n\n";
			continue;
		}

		if (choice < 1 || choice > classCount) {
			cout << "제대로 된 값을 입력하셈.\n\n";
		}

	}

	switch (choice) {
	case 1:
		player0 = new Warrior();
		break;
	case 2:
		player0 = new Wizard();
		break;
	case 3:
		player0 = new Rogue();
		break;
	case 4:
		player0 = new Archer();
		break;
	case 5:
		player0 = new DORO();
		break;
	default:
		cout << "치명적 오류가 발생했습니다.\n프로그램을 종료합니다.";
		return 0;
	}
	
	cout << "\n넌 이제부터 " << characterClass[choice - 1] << "임\n";

	while (choice != -1) {
		cout << "\n뭘 하고 싶음?\n\n";

		cout << 1 << ". 공격\n";
		cout << 0 << ". 게임 종료\n\n";

		if (!(cin >> choice)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "숫자를 입력하셈.\n\n";
			continue;
		}
		switch (choice) {
		case 1:
			player0->attack();
			break;
		case 0:
			delete player0;
			return 0;
		default:
			cout << "제대로 된 값을 입력하셈.\n\n";
			break;
		}
	}
}