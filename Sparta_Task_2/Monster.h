#pragma once
#include <iostream>
#include <string>
using namespace std;

class Player;

class Monster
{
public:
    Monster();
    Monster(string name);

    void attack(Player* player);

    // 몬스터의 속성값을 리턴하는 get 함수
    string getName();
    int getHP();
    int getPower();
    int getDefence();
    int getSpeed();
    
    // 몬스터의 속성값을 정의하는 set 함수
    void setName(string name);
    bool setHP(int HP);
    void setPower(int power);
    void setDefence(int defence);
    void setSpeed(int speed);
    
protected:
    string name;        
    int HP;            
    int power;         
    int defence;       
    int speed;
};

