#pragma once
#include "Player.h"
#include "Monster.h"

class Warrior : public Player
{
public:
    Warrior(); // 생성자 선언 
    Warrior(string nickname);

    void attack() override;
    void attack(Monster* monster) override;
};
