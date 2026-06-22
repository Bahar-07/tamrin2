#ifndef PLAYER_H
#define PLAYER_H
#include<iostream>
#include "hero.h"

class player:public hero
{
    
    protected:
    
    std::string username;
    public:
    player(std::string);
    void choosehero();
    std::string get_name();
    int show_energy(int , int);
    void round1(int , int , player&);
    void which_hero(int , player &);

};
#endif