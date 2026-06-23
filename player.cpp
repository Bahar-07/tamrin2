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
    cout << "Please choose 3 heros : " << endl << "1. Doctor white  2. Taha koochike  3. Dani golang  4. Amin imeni  5. Taha bozorge" << endl << "Hero 1 : " ;
    cin >> heroo[0].name ;
    cout <<  endl << "Hero 2 : ";
    cin >> heroo[1].name ;
    cout <<  endl << "Hero 3 : ";
    cin >> heroo[2].name ;
    cout << endl;

}
string player::get_name()
{
    return username;
}
int player::show_energy(int i ,int s)
{
    if(i == 1 && s ==0)
    {
        return 5;
    }
    if((i == 1 && s== 1) || (i == 2 && s == 1))
    {
        return 8;
    }
    if((i == 2 && s== 2) || (i == 3 && s == 2))
    {
        return 9;
    }
    if(i >= 3 && s>= 3)
    {
        return 10;
    }
   /* if((a== 1 && s==0) || (a== 0 && s==1))
    {
        return 5;
    }
    if((a== 2 && s==1) || (a== 1 && s==2))
    {
        return 8;
    }
    if((a== 3 && s==2) || (a== 2 && s==3))
    {
        return 9;
    }
    if((a== 4 && s==3) || (a== 3 && s==4))
    {
        return 10;
    }
    if(a== 1 && s==1)
    {
        return 8;
    }
    if(a== 2 && s==2)
    {
        return 9;
    }
    if(a== 3 && s==3)
    {
        return 10;
    }*/
}

void player::which_hero(int h , player & enemy)
{
    string hero;
    if(h == 1)
    {
        hero = get_hero(heroo[0].name);
    }
    if(h == 2)
    {
        hero = get_hero(heroo[1].name);
    }
    if(h == 3)
    {
        hero = get_hero(heroo[2].name);
    }
    if(hero == "Doctor white")
        doctor_white(h , enemy);
    if(hero == "Taha koochike")
        Taha_koochike(h , enemy);
    if(hero == "Dani golang")
        Dani_golang(h , enemy);
    if(hero == "Amin imeni")
        Amin_imeni(h , enemy);
    if(hero == "Taha bozorge")
        Taha_bozorge(h ,enemy);
}
void player::round1(int i ,int s , player & enemy)
{
    int h;
    
    energy = show_energy(i , s);
    while(energy >= 0 )
    {
        cout << username << " Turn" << endl << "Energy : " << show_energy(i , s) << endl << "choose hero : 1. " << get_hero(heroo[0].name) << " , 2. " << get_hero(heroo[1].name) << " , 3. " << get_hero(heroo[2].name)  << endl;
        cin >> h;
        which_hero(h , enemy);
    }
    nemidoonam2++ ;
}