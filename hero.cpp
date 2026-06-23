
//این تمرین رو نصفه زدم(قابلیت های دنی گولنگ و امین ایمنی زده نشدند)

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
    nemidoonam2 = 0;
    heroo[0].alive = true;
    heroo[1].alive = true;
    heroo[2].alive = true;
    switch (heroo[0].name)
    {
    case 1:
        heroo[0].hp = 550;
        break;
    case 2:
        heroo[0].hp = 500;
        break;
    case 3:
        heroo[0].hp = 600;
        break;
    case 4:
        heroo[0].hp = 500;
        break;
    case 5:
        heroo[0].hp = 500;
        break;
    }
    switch (heroo[1].name)
    {
    case 1:
        heroo[1].hp = 550;
        break;
    case 2:
        heroo[1].hp = 500;
        break;
    case 3:
        heroo[1].hp = 600;
        break;
    case 4:
        heroo[1].hp = 500;
        break;
    case 5:
        heroo[1].hp = 500;
        break;
    }
    switch (heroo[2].name)
    {
    case 1:
        heroo[2].hp = 550;
        break;
    case 2:
        heroo[2].hp = 500;
        break;
    case 3:
        heroo[2].hp = 600;
        break;
    case 4:
        heroo[2].hp = 500;
        break;
    case 5:
        heroo[2].hp = 500;
        break;
    }
    
} 
void hero::doctor_white(int h , player & enemy)
{
    h--;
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
        if (heroo[h].nemidoonam1 == 10000 || heroo[h].nemidoonam1 == 10001)
        {
            cout << get_hero(heroo[h].name) << " 40 vahed darman shod" << endl;
            if(heroo[h].hp <= firsthp(heroo[h].name)-40)
            {
                heroo[h].hp= heroo[h].hp + 40;
            }
            else
            {
                heroo[h].hp= firsthp(heroo[h].name);
            }
            heroo[h].nemidoonam1 = heroo[h].nemidoonam1 + 1;
        }
    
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
                heroo[h].nemidoonam =heroo[h].nemidoonam + 1;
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
                        heroo[2].hp = 200;
                    }
                }
                else
                {
                    heroo[1].alive = true;
                    heroo[1].hp = 200;
                }
            }
            else
            {
                heroo[0].alive = true;
                heroo[0].hp = 200;
            }
        }
    }
    else
    {
        cout << "in ghahreman mordeh :(((" << endl;
    }
    
}
void hero::Taha_koochike(int h ,player & enemy)
{
    h--;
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
        if (heroo[h].nemidoonam1 == 10000 || heroo[h].nemidoonam1 == 10001)
        {
            cout << get_hero(heroo[h].name) << " 40 vahed darman shod" << endl;
            if(heroo[h].hp <= firsthp(heroo[h].name)-40)
            {
                heroo[h].hp= heroo[h].hp + 40;
            }
            else
            {
                heroo[h].hp= firsthp(heroo[h].name);
            }
            heroo[h].nemidoonam1 = heroo[h].nemidoonam1 + 1;
        }
        int g;
        int k;
        
        cout << "choose ability : 1. tigh tiz  2. srom khoon ";
        if(nemidoonam2 >= 3)
        {
            cout << " 3. gharantineh kamel(special power)" << endl;
        }
        else
        {
            cout << endl;
        }
        cin >> g;
        if(g==1)
        {
            ability = "tigh tiz";
            energy = energy - 2;
            if(heroo[0].hp >= heroo[1].hp)
            {
                if(heroo[1].hp >= heroo[2].hp)
                {
                    if(heroo[2].hp <= firsthp(heroo[2].name)-20)
                    {
                        cout << get_hero(heroo[2].name) << " 20 vahed darman shod" << endl;
                        heroo[2].hp= heroo[2].hp + 20;
                    }
                    else
                    {
                        cout << get_hero(heroo[2].name) << " 20 vahed darman shod" << endl;
                        heroo[2].hp= firsthp(heroo[2].name);
                    }
                }
                else
                {
                    if(heroo[1].hp <= firsthp(heroo[1].name)-20)
                    {
                        cout << get_hero(heroo[1].name) << " 20 vahed darman shod" << endl;
                        heroo[1].hp= heroo[1].hp + 20;
                    }
                    else
                    {
                        cout << get_hero(heroo[1].name) << " 20 vahed darman shod" << endl;
                        heroo[1].hp= firsthp(heroo[1].name);
                    }
                }
            }
            else
            {
                if(heroo[0].hp >= heroo[2].hp)
                {
                    if(heroo[2].hp <= firsthp(heroo[2].name)-20)
                    {
                        cout << get_hero(heroo[2].name) << " 20 vahed darman shod" << endl;
                        heroo[2].hp= heroo[2].hp + 20;
                    }
                    else
                    {
                        cout << get_hero(heroo[2].name) << " 20 vahed darman shod" << endl;
                        heroo[2].hp= firsthp(heroo[2].name);
                    }
                }
                else
                {
                    if(heroo[0].hp <= firsthp(heroo[0].name)-20)
                    {
                        cout << get_hero(heroo[0].name) << " 20 vahed darman shod" << endl;
                        heroo[0].hp= heroo[0].hp + 20;
                    }
                    else
                    {
                        cout << get_hero(heroo[0].name) << " 20 vahed darman shod" << endl;
                        heroo[0].hp= firsthp(heroo[0].name);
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
                    enemy.heroo[0].hp = enemy.heroo[0].hp - 36;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 2:
                    enemy.heroo[1].hp = enemy.heroo[1].hp - 36;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 3:
                    enemy.heroo[2].hp = enemy.heroo[2].hp - 36;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                }
                heroo[h].nemidoonam =heroo[h].nemidoonam + 1;
            }
            else
            {
                switch(k)
                {
                    case 1:
                    enemy.heroo[0].hp = enemy.heroo[0].hp - 30;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 2:
                    enemy.heroo[1].hp = enemy.heroo[1].hp - 30;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 3:
                    enemy.heroo[2].hp = enemy.heroo[2].hp - 30;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                }
            }

        }
        if(g == 2)
        {
            ability = "srom khoon";
            energy = energy - 4;
            cout << "ki do dor darman beshe? 1. " << get_hero(heroo[0].name) << " , 2. " << get_hero(heroo[1].name) << " , 3. " << get_hero(heroo[2].name) <<  endl;
            cin >> k;
            switch(k)
            {
                case 1:
                   heroo[0].nemidoonam1 = 10000;
                   break;
                case 2:
                    heroo[1].nemidoonam1 = 10000;
                   break;
                case 3:
                    heroo[2].nemidoonam1 = 10000;
                   break;
            }
        }
        if(g == 3 && nemidoonam2 >=3)
        {
            ability = "gharantine";
            energy = energy - 4;
            cout << "hame dar jaye khod .... in mantaghe aloodeh ast ..." << endl;
            if(heroo[0].hp >= heroo[1].hp)
            {
                if(heroo[1].hp >= heroo[2].hp)
                {
                    if(heroo[2].hp <= firsthp(heroo[2].name)-200)
                    {
                        cout << get_hero(heroo[2].name) << " 200 vahed darman shod" << endl;
                        heroo[2].hp= heroo[2].hp + 200;
                    }
                    else
                    {
                        cout << get_hero(heroo[2].name) << " 200 vahed darman shod" << endl;
                        heroo[2].hp= firsthp(heroo[2].name);
                    }
                }
                else
                {
                    if(heroo[1].hp <= firsthp(heroo[1].name)-200)
                    {
                        cout << get_hero(heroo[1].name) << " 200 vahed darman shod" << endl;
                        heroo[1].hp= heroo[1].hp + 200;
                    }
                    else
                    {
                        cout << get_hero(heroo[1].name) << " 200 vahed darman shod" << endl;
                        heroo[1].hp= firsthp(heroo[1].name);
                    }
                }
            }
            else
            {
                if(heroo[0].hp >= heroo[2].hp)
                {
                    if(heroo[2].hp <= firsthp(heroo[2].name)-200)
                    {
                        cout << get_hero(heroo[2].name) << " 200 vahed darman shod" << endl;
                        heroo[2].hp= heroo[2].hp + 200;
                    }
                    else
                    {
                        cout << get_hero(heroo[2].name) << " 200 vahed darman shod" << endl;
                        heroo[2].hp= firsthp(heroo[2].name);
                    }
                }
                else
                {
                    if(heroo[0].hp <= firsthp(heroo[0].name)-200)
                    {
                        cout << get_hero(heroo[0].name) << " 200 vahed darman shod" << endl;
                        heroo[0].hp= heroo[0].hp + 200;
                    }
                    else
                    {
                        cout << get_hero(heroo[0].name) << " 200 vahed darman shod" << endl;
                        heroo[0].hp= firsthp(heroo[0].name);
                    }
                }
            }
        }
    }
    else
    {
        cout << "in ghahreman mordeh :(((" << endl;
    }
        
}
void hero::Dani_golang(int , player & enemy)
{

}
void hero::Amin_imeni(int , player & enemy)
{

}
void hero::Taha_bozorge(int h, player & enemy)
{
    h--;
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
        if (heroo[h].nemidoonam1 == 10000 || heroo[h].nemidoonam1 == 10001)
        {
            cout << get_hero(heroo[h].name) << " 40 vahed darman shod" << endl;
            if(heroo[h].hp <= firsthp(heroo[h].name)-40)
            {
                heroo[h].hp= heroo[h].hp + 40;
            }
            else
            {
                heroo[h].hp= firsthp(heroo[h].name);
            }
            heroo[h].nemidoonam1 = heroo[h].nemidoonam1 + 1;
        }
         int g;
        int k;
        
        cout << "choose ability : 1. ragbar  2. xray ";
        if(nemidoonam2 >= 4)
        {
            cout << " 3. entegham baradar(special power)" << endl;
        }
        else
        {
            cout << endl;
        }
        cin >> g;
        if(g == 1)
        {
            ability = "ragbar";
            energy = energy - 3;
            if(heroo[h].nemidoonam == 10000 || heroo[h].nemidoonam == 10001)
            {
                enemy.heroo[0].hp = enemy.heroo[0].hp - 36;
    
                enemy.heroo[1].hp = enemy.heroo[1].hp - 36;
                
                enemy.heroo[2].hp = enemy.heroo[2].hp - 36;
                cout << "hamle ba movafaghiat anjam shod!" << endl;
                heroo[h].nemidoonam =heroo[h].nemidoonam + 1;
            }
            else
            {
                
                enemy.heroo[0].hp = enemy.heroo[0].hp - 30;
                
                enemy.heroo[1].hp = enemy.heroo[1].hp - 30;
                
                enemy.heroo[2].hp = enemy.heroo[2].hp - 30;
                cout << "hamle ba movafaghiat anjam shod!" << endl;
                   
            }
        }
        if(g == 2)
        {
            ability = "xray";
            energy = energy - 4;
            cout << "be ki mikhahi hamle koni? 1. " << get_hero(enemy.heroo[0].name) << " , 2. " << get_hero(enemy.heroo[1].name) << " , 3. " << get_hero(enemy.heroo[2].name) <<  endl;
            cin >> k;
            if(heroo[h].nemidoonam == 10000 || heroo[h].nemidoonam == 10001)
            {
                switch(k)
                {
                    case 1:
                    enemy.heroo[0].hp = enemy.heroo[0].hp - 108;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 2:
                    enemy.heroo[1].hp = enemy.heroo[1].hp - 108;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 3:
                    enemy.heroo[2].hp = enemy.heroo[2].hp - 108;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                }
                heroo[h].nemidoonam =heroo[h].nemidoonam + 1;
            }
            else
            {
                switch(k)
                {
                    case 1:
                    enemy.heroo[0].hp = enemy.heroo[0].hp - 90;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 2:
                    enemy.heroo[1].hp = enemy.heroo[1].hp - 90;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                    case 3:
                    enemy.heroo[2].hp = enemy.heroo[2].hp - 90;
                    cout << "hamle ba movafaghiat anjam shod!" << endl;
                    break;
                }
            }
        }
    }
}
