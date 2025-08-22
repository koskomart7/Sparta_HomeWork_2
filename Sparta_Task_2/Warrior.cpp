#include "Warrior.h"


Warrior::Warrior(string nickname) : Player(nickname)
{
    job_name = "전사";
    cout << "* 전사로 전직하였습니다." << endl;
    HP = 80;
    MP = 20;
    power = 20;
    defence = 10;        
    accuracy = 50;      
    speed = 60;         
}

void Warrior::attack()
{
    cout << "Warrior 가 공격했다." << endl;
}

void Warrior::attack(Monster* monster)
{
    // 데미지 계산 : 플레이어 공격력 - 몬스터 방어력
    int damage = power - monster-> getDefence();
    if (damage < 0)
    {
        damage = 1; // 최소 데미지 1
    }
    cout << job_name << " " << nickname << "이(가) 검을 휘둘러"<< monster->getName() << "에게 강력한 공격을 합니다!" << endl;
    cout << "* 검 베기 공격! 데미지: " << damage << endl;

    //몬스터 HP 감소
    bool isAlive = monster-> setHP(monster-> getHP()-damage);

    if (isAlive)
    {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
    }
    else
    {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
        cout << nickname << "이(가) 승리했다!" << endl;
    }
}

