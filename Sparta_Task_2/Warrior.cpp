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
    cout << job_name << " " << nickname << "이(가) 검을 휘둘러 강력한 공격을 합니다!" << endl;
    cout << "* 검 베기 공격! 데미지: " << power << endl;
}

