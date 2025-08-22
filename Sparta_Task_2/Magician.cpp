#include "Magician.h"

#include "Monster.h"

Magician::Magician(string nickname) : Player(nickname)
{
    job_name = "마법사";
    HP = 40;            
    MP = 80;           
    power = 25;
    defence = 5;        
    accuracy = 60;      
    speed = 50;         
}

void Magician::attack()
{
    cout << "마법사가 공격했다." << endl;
}

void Magician::attack(Monster* monster)
{
    int damage = power - monster->getDefence();
    if (damage < 0)
    {
        damage = 1; // 최소 데미지 1
    }
    cout << job_name << " " << nickname << "이(가) 마법을 시전해"<< monster->getName() << "에게 강력한 공격을 합니다!" << endl;
    cout << "* 마법 공격! 데미지: " << damage << endl;

    //몬스터 HP 감소
    bool isAlive = monster-> setHP(monster-> getHP()-damage);

    if (isAlive)
    {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
    } else
    {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
        cout << nickname << "이(가) 승리했다!" << endl;
    }
    
    /*cout << job_name << " " << nickname << "이(가) 마법을 시전합니다!" << endl;
    cout << "* 파이어볼 시전! 마법 데미지: " << power << endl;
    MP -= 10;  // 마나 소모
    cout << "MP 10 소모, 현재 MP: " << MP << endl;*/
}
