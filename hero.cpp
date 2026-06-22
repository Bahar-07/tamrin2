#include<iostream>
#include "hero.h"
#include "player.h"
using namespace std;

string hero::get_hero(int x)
{
    switch (x)
    {
    case 1:
        return "Doctor white";
    case 2:
        return "Taha koochike";
    case 3:
        return "Dani golang";
    case 4:
        return "Amin imeni";
    case 5:
        return "Taha bozorge";
    }
}
int hero::firsthp(int x)
{
    switch (x)
    {
    case 1:
        return 550;
    case 2:
        return 500;
    case 3:
        return 600;
    case 4:
        return 500;
    case 5:
        return 500;
    }
}
void hero::a()
{
    heroo[1].hp = 550;
    heroo[2].hp = 500;
    heroo[3].hp = 600;
    heroo[4].hp = 500;
    heroo[5].hp = 500;
    nemidoonam2 = 0;
} 
void hero::doctor_white(int h , player & enemy)
{
    if(heroo[h].hp <= 0)
    {
        heroo[h].alive = false;
    }
    else
    {
        heroo[h].alive = true;
    }
    if(heroo[h].alive)
    {
        srand(time(NULL));
        int g;
        int k;
        
        cout << "choose ability : 1. asprin  2. doping ";
        if(nemidoonam2 >= 4)
        {
            cout << " 3. otagh amal(special power)" << endl;
        }
        else
        {
            cout << endl;
        }
        cin >> g;
        if(g==1)
        {
            ability = "asprin";
            energy = energy - 3;
            int random = rand() % 3;
            if(random == 0)
            {
                if(heroo[0].alive)
                {
                    cout << get_hero(heroo[0].name) << " darman shod" << endl;
                    if(heroo[0].hp <= firsthp(heroo[0].name)-40)
                    {
                        heroo[0].hp= heroo[0].hp + 40;
                    }
                    else
                    {
                        heroo[0].hp= firsthp(heroo[0].name);
                    }
                }
                else if(heroo[1].alive)
                {
                    cout <<  get_hero(heroo[1].name) << " darman shod" << endl;
                    if(heroo[1].hp <= firsthp(heroo[1].name)-40)
                    {
                        heroo[1].hp= heroo[1].hp + 40;
                    }
                    else
                    {
                        heroo[1].hp= firsthp(heroo[1].name);
                    }
                }
                else if(heroo[2].alive)
                {
                    cout <<  get_hero(heroo[2].name) << " darman shod" << endl;
                    if(heroo[2].hp <= firsthp(heroo[2].name)-40)
                    {
                        heroo[2].hp= heroo[2].hp + 40;
                    }
                    else
                    {
                        heroo[2].hp= firsthp(heroo[2].name);
                    }
                }
            }
            if(random == 1)
            {
                if(heroo[1].alive)
                {
                    cout << get_hero(heroo[1].name) << " darman shod" << endl;
                    if(heroo[1].hp <= firsthp(heroo[1].name)-40)
                    {
                        heroo[1].hp= heroo[1].hp + 40;
                    }
                    else
                    {
                        heroo[1].hp= firsthp(heroo[1].name);
                    }
                }
                else if(heroo[2].alive)
                {
                    cout <<  get_hero(heroo[2].name) << " darman shod" << endl;
                    if(heroo[2].hp <= firsthp(heroo[2].name)-40)
                    {
                        heroo[2].hp= heroo[2].hp + 40;
                    }
                    else
                    {
                        heroo[2].hp= firsthp(heroo[2].name);
                    }
                }
                else if(heroo[0].alive)
                {
                    cout <<  get_hero(heroo[0].name) << " darman shod" << endl;
                    if(heroo[0].hp <= firsthp(heroo[0].name)-40)
                    {
                        heroo[0].hp= heroo[0].hp + 40;
                    }
                    else
                    {
                        heroo[0].hp= firsthp(heroo[0].name);
                    }
                }
            }
            if(random == 2)
            {
               if(heroo[2].alive)
                {
                    cout << get_hero(heroo[2].name) << " darman shod" << endl;
                    if(heroo[2].hp <= firsthp(heroo[2].name)-40)
                    {
                        heroo[2].hp= heroo[2].hp + 40;
                    }
                    else
                    {
                        heroo[2].hp= firsthp(heroo[2].name);
                    }
                }
                else if(heroo[0].alive)
                {
                    cout <<  get_hero(heroo[0].name) << " darman shod" << endl;
                    if(heroo[0].hp <= firsthp(heroo[0].name)-40)
                    {
                        heroo[0].hp= heroo[0].hp + 40;
                    }
                    else
                    {
                        heroo[0].hp= firsthp(heroo[0].name);
                    }
                }
                else if(heroo[1].alive)
                {
                    cout <<  get_hero(heroo[1].name) << " darman shod" << endl;
                    if(heroo[1].hp <= firsthp(heroo[1].name)-40)
                    {
                        heroo[1].hp= heroo[1].hp + 40;
                    }
                    else
                    {
                        heroo[1].hp= firsthp(heroo[1].name);
                    }
                }
            }
            cout << "be ki mikhahi hamle koni? 1. " << get_hero(enemy.heroo[0].name) << " , 2. " << get_hero(enemy.heroo[1].name) << " , 3. " << get_hero(enemy.heroo[2].name) <<  endl;
            cin >> k;
            if(heroo[h].nemidoonam == 10000 || heroo[h].nemidoonam == 10001)
            {
                switch(k)
                {
                    case 1:
                    enemy.heroo[0].hp = enemy.heroo[0].hp - 48;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 2:
                    enemy.heroo[1].hp = enemy.heroo[1].hp - 48;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 3:
                    enemy.heroo[2].hp = enemy.heroo[2].hp - 48;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                }
                heroo[h].nemidoonam =heroo[h].nemidoonam ++;
            }
            else
            {
                switch(k)
                {
                    case 1:
                    enemy.heroo[0].hp = enemy.heroo[0].hp - 40;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 2:
                    enemy.heroo[1].hp = enemy.heroo[1].hp - 40;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 3:
                    enemy.heroo[2].hp = enemy.heroo[2].hp - 40;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                }
            }
        }
        if(g == 2)
        {
            ability = "doping";
            energy = energy - 4;
            cout << "ghodrat ki ziad bshe? 1. " << get_hero(heroo[0].name) << " , 2. " << get_hero(heroo[1].name) << " , 3. " << get_hero(heroo[2].name) <<  endl;
            cin >> k;
            switch(k)
            {
                case 1:
                   heroo[0].nemidoonam = 10000;
                   cout << "afzayesh ghodrat ba movafaghiat anjam shod!" << endl;
                   break;
                case 2:
                    heroo[1].nemidoonam = 10000;
                   cout << "afzayesh godrat ba movafaghiat anjam shod!" << endl;
                   break;
                case 3:
                    heroo[2].nemidoonam = 10000;
                   cout << "afzayesh ghodrat ba movafaghiat anjam shod!" << endl;
                   break;
            }
        }
        if(g == 3 && nemidoonam2 >=4)
        {
            nemidoonam2 = 0;
            cout << "biaridesh ro miz ....  zende mimoone age shans biare ..." << endl;
            energy = energy - 4;
            if(heroo[0].alive)
            {
                if(heroo[1].alive)
                {
                    if(heroo[2].alive)
                    {
                        cout << "hame zende hastan!!!" << endl;
                    }
                    else
                    {
                        heroo[2].alive = true;
                    }
                }
                else
                {
                    heroo[1].alive = true;
                }
            }
            else
            {
                heroo[0].alive = true;
            }
        }
    }
    else
    {
        cout << "in ghahreman mordeh :(((" << endl;
    }
    nemidoonam2 =  nemidoonam2++ ;
}
void hero::Taha_koochike(int h, player & enemy)
{
    
}
void hero::Dani_golang(int , player & enemy)
{

}
void hero::Amin_imeni(int , player & enemy)
{

}
void hero::Taha_bozorge(int , player & enemy)
{

}
