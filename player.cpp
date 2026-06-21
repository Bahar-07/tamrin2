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
    cout << "Please choose 3 heros :" << endl << "Hero 1 : " ;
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
void player::game(int a , int s)
{
    if((a== 1 && s==0) || (a== 0 && s==1))
    {
        round1();
    }
    if((a== 2 && s==1) || (a== 1 && s==2))
    {
        round2();
    }
    if((a== 3 && s==2) || (a== 2 && s==3))
    {
        round3();
    }
    if((a== 4 && s==3) || (a== 3 && s==4))
    {
        round4();
    }
    if(a== 1 && s==1)
    {
        round2();
    }
    if(a== 2 && s==2)
    {
        round3();
    }
    if(a== 3 && s==3)
    {
        round4();
    }
}
void player::round1()
{
    string h;
    cout << "Round1 " << endl << username << " Turn" << endl << "Energy : 5" << endl << "choose hero :" << heroo[0].hero1 << " , " << heroo[1].hero2 << " , " << heroo[2].hero3  << endl;
    cin >> h;
}
void player::round2()
{
    string h;
    cout << "Round1 " << endl << username << " Turn" << endl << "Energy : 8" << endl << "choose hero :" << heroo[0].hero1 << " , " << heroo[1].hero2 << " , " << heroo[2].hero3  << endl;
    cin >> h;

}
void player::round3()
{
    string h;
    cout << "Round1 " << endl << username << " Turn" << endl << "Energy : 9" << endl << "choose hero :" << heroo[0].hero1 << " , " << heroo[1].hero2 << " , " << heroo[2].hero3  << endl;
    cin >> h;
}
void player::round4()
{
    string h;
    cout << "Round1 " << endl << username << " Turn" << endl << "Energy : 10" << endl << "choose hero :" << heroo[0].hero1 << " , " << heroo[1].hero2 << " , " << heroo[2].hero3  << endl;
    cin >> h;
}