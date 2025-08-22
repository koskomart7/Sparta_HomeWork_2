#include "Magician.h"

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
    cout << job_name << " " << nickname << "이(가) 마법을 시전합니다!" << endl;
    cout << "* 파이어볼 시전! 마법 데미지: " << power << endl;
    MP -= 10;  // 마나 소모
    cout << "MP 10 소모, 현재 MP: " << MP << endl;
}
