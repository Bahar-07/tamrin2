#ifndef HERO_H
#define HERO_H
#include<iostream>
//#include "player.h"
struct type
{
    public:
        int name;
        int hp;
        int nemidoonam;
        int nemidoonam1;
        bool alive;
};
class player;
class hero
{
    protected:
        
        int energy;
        std::string ability;
        type heroo[3];
        int nemidoonam2;
    public:
        std::string get_hero(int);
        void doctor_white(int, player&);
        void Taha_koochike(int, player&);
        void Dani_golang(int, player&);
        void Amin_imeni(int, player&);
        void Taha_bozorge(int, player&);
        int firsthp(int);
        void a();
        int counter(int , int);
};
#endif