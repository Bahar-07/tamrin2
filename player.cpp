#include<iostream>
#include "player.h"
using namespace std;

player::player(string n)
{
    cout << "Enter your name : ";
    cin >> n;
    username = n;
    choosehero();
}
void player::choosehero()
{
    cout << "Please choose 3 heros : " << endl << "Hero 1 : " ;
    cin >> heroo[0].hero1 ;
    cout <<  endl << "Hero 2 : ";
    cin >> heroo[1].hero2 ;
    cout <<  endl << "Hero 3 : ";
    cin >> heroo[2].hero3 ;
    cout << endl;

}
string player::get_name()
{
    return username;
}