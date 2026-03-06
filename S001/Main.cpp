//Main

#include <iostream>

using namespace std;

void setPotion(int count, int* p_HPPotion, int* p_MPPotion) {
    *p_HPPotion = count;
    *p_MPPotion = count;
}

int main() {
    int status[4] = { 0, 0, 0, 0 };

    int hp_pot = 0;
    int mp_pot = 0;

    setPotion(5, &hp_pot, &mp_pot);

    while (true) {
        cout << "HP와 MP를 입력하세요 (50 이상 입력): ";
        cin >> status[0] >> status[1];

        if (status[0] <= 50 || status[1] <= 50) {
            cout << "너무 낮아요! 다시 입력하세요." << endl;
        }
        else {
            break;
        }
    }

    while (true) {
        cout << "공격력과 방어력을 입력하세요 : ";
        cin >> status[2] >> status[3];

        if (status[2] <= 0 || status[3] <= 0) {
            cout << "허접! 다시 입력하세요." << endl;
        }
        else {
            break;
        }
    }

    int choice;
    while (true) {
        cout << "\n================================= 선택지 =================================" << endl;
        cout << "1.HP / 2.MP / 3.공격력 / 4.방어력 / 5.현재 능력치 / 6.Level Up / 0.나가기" << endl;
        cout << "선택: ";
        cin >> choice;

        if (choice == 0) {
            cout << "게임을 종료합니다." << endl;
            break;
        }
        else if (choice == 1) {
            if (hp_pot > 0) {
                status[0] = status[0] + 20;
                hp_pot = hp_pot - 1;
                cout << "HP가 20 올랐습니다! (남은 포션: " << hp_pot << ")" << endl;
            }
            else {
                cout << "당신의 가방은 비어있다." << endl;
            }
        }
        else if (choice == 2) {
            if (mp_pot > 0) {
                status[1] = status[1] + 20;
                mp_pot = mp_pot - 1;
                cout << "MP가 20 올랐습니다! (남은 포션: " << mp_pot << ")" << endl;
            }
            else {
                cout << "당신의 가방은 비어있다." << endl;
            }
        }
        else if (choice == 3) {
            status[2] = status[2] * 2;
            cout << "얏호! 공격력이 2배가 되었습니다!" << endl;
        }
        else if (choice == 4) {
            status[3] += status[3];
            cout << "얏호! 방어력이 2배가 되었습니다!" << endl;
        }
        else if (choice == 5) {
            cout << "==== 현재 능력치 ====" << endl;
            cout << "HP: " << status[0] << " (포션: " << hp_pot << ")" << endl;
            cout << "MP: " << status[1] << " (포션: " << mp_pot << ")" << endl;
            cout << "공격력: " << status[2] << endl;
            cout << "방어력: " << status[3] << endl;
        }
        else if (choice == 6) {
            hp_pot++;
            mp_pot++;
            cout << "레벨 업! 포션이 1개씩 추가되었습니다." << endl;
        }
        else {
            cout << "잘못된 번호입니다. 다시 고르세요." << endl;
        }
    }

    return 0;
}