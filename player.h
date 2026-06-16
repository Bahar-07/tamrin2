#ifndef PLAYER_H
#define PLAYER_H
#include<iostream>
struct type
{
    std::string hero1;
    std::string hero2;
    std::string hero3;

};
class player
{
    
    protected:
    type heroo[3];
    std::string username;
    public:
    player(std::string);
    void choosehero();
    std::string get_name();

};
#endif