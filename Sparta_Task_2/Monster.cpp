#include "Monster.h"
#include "Player.h"

Monster::Monster()
{
    name = "Monster";
    HP = 10;
    power = 30;
    defence = 10;
    speed = 10;
}

Monster::Monster(string name) {
    this->name = name;
    this->HP = 10;
    this->power = 30;
    this->defence = 10;
    this->speed = 10;
}

void Monster::attack(Player* player)
{
    if (!player)
    {
        cout << "공격 대상이 없습니다.\n";
        return;
    }
    
    // 데미지 계산: 몬스터 공격력 - 플레이어 방어력
    int damage = power - player->getDefence();
    if (damage <= 0) {
        damage = 1;  // 최소 데미지 1
    }
    
    cout << name << "이(가) " << player->getNickname() << "에게 " << damage << "의 피해를 입혔다!" << endl;
    ㄴ
    // 플레이어 HP 감소
    bool isAlive = player->setHP(player->getHP() - damage);
    
    if (isAlive) {
        cout << player->getNickname() << "의 남은 HP: " << player->getHP() << endl;
    } else {
        cout << player->getNickname() << "의 남은 HP: " << player->getHP() << endl;
        cout << name << "이(가) 승리했다!" << endl;
    }
}

// getter/setter 함수들...
string Monster::getName()
{
    return name;
}

int Monster::getHP()
{
    return HP;
}

int Monster::getPower()
{
    return power;
}

int Monster::getDefence()
{
    return defence;
}

int Monster::getSpeed()
{
    return speed;
}

// setter 함수들 
void Monster::setName(string name)
{
    this->name = name;
}

bool Monster::setHP(int HP)
{
    if (HP > 0)
    {
        this->HP = HP;
        return true;
    }
    else
    {
        this->HP = 0;
        return false;
    }
}

void Monster::setPower(int power)
{
    this->power = power;
}

void Monster::setDefence(int defence)
{
    this->defence = defence;
}

void Monster::setSpeed(int speed)
{
    this->speed = speed;
}


