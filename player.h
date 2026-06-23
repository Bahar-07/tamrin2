#ifndef PLAYER_H
#define PLAYER_H
#include<iostream>
#include "hero.h"

class player:public hero
{
    
    protected:
    
    std::string username;
    public:
    player();
    void choosehero();
    std::string get_name();
    int show_energy(int , int);
    void game(int , int , player&);
    void which_hero(int , player &);
    bool b(player &);

};
#endif