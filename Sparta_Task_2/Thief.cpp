#include "Thief.h"

#include "Monster.h"

Thief::Thief(string nickname) : Player(nickname)
{
    job_name = "도적";
    HP = 70;           
    MP = 50;            
    power = 15;         
    defence = 6;        
    accuracy = 70;      
    speed = 80;         
}

void Thief::attack()
{
    cout << "도적이 공격했다." << endl;
}

void Thief::attack(Monster* monster)
{
    int baseDamage = power - monster->getDefence();
    if (baseDamage <= 0)
    {
        baseDamage = 1;
    }
    
    int damage = baseDamage / 5;
    if (damage <= 0)
    {
        damage = 1;
    }

    for (int i = 0; i < 5; i++)
    {
        cout << nickname << "이(가) " << monster->getName() << "에게 단검으로 " << damage << "의 피해를 입혔다!" << endl;
    }
    
    // 총 데미지는 damage * 5
    int totalDamage = damage * 5;
    bool isAlive = monster->setHP(monster->getHP() - totalDamage);
    
    if (isAlive) {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
    } else {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
        cout << nickname << "이(가) 승리했다!" << endl;
    }
}
