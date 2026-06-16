#include<iostream>
#include "hero.h"
#include "player.h"
using namespace std;

int main()
{
    int z ;
    player player1("");
    player player2("");
    srand(time(NULL));
    int random = rand();
    if(random % 2 == 0)
    {
        z = 0;
        cout << player1.get_name() << " sould start the game!!!" << endl;
    }
    if(random % 2 == 1)
    {
        z = 1;
        cout << player2.get_name() << " sould start the game!!!" << endl;
    }
    for(int i = 0 ; i < 15 ; i++)
    {
        if(z == 0)
        {
            z = 1;
            
        }
        if(z == 1)
        {
            z = 0;

        }
    }
}