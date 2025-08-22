#include "Archer.h"

#include "Monster.h"

Archer::Archer(string nickname) : Player(nickname)
{
    job_name = "";
    HP = 40;            
    MP = 80;           
    power = 25;
    defence = 5;        
    accuracy = 80;      
    speed = 70;        
}

void Archer::attack()
{
    cout << "아쳐가 공격했다." << endl;
}


void Archer::attack(Monster* monster)
{
    //데미지 계산
    int baseDamage = power - monster->getDefence();
    if (baseDamage <= 0)
    {
        baseDamage = 1;
    }

    int damage = baseDamage/3;
    if (damage <= 0)
    {
        damage = 1;
    }

    //3번 연속 사격 출력
    for (int i = 0; i < 3; i++)
    {
        cout << nickname << "이(가)" << monster->getName() << "에게 화살로" << damage << "의 피해를 입혔다!" << endl;
    }

    int totalDamage = damage * 3;
    bool isAlive = monster->setHP(monster->getHP() - totalDamage);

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
