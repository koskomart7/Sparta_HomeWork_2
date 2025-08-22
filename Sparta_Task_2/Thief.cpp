#include "Thief.h"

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
    cout << job_name << " " << nickname << "이(가) 은밀하게 공격합니다!" << endl;
    cout << "* 백스탭 공격! 치명타 데미지: " << power * 2 << endl;
    cout << "빠른 속도로 연속 공격을 시도합니다!" << endl;
}
