#include "Archer.h"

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
    cout << job_name << " " << nickname << "이(가) 활을 당겨 정확한 사격을 합니다!" << endl;
    cout << "* 정밀 사격! 원거리 데미지: " << power << endl;
    cout << "화살이 정확히 목표를 명중시켰습니다!" << endl;
}
