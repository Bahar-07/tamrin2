#include<iostream>
#include "hero.h"
#include "player.h"
using namespace std;

int main()
{
    int z ;
    int a=0;
    int s=0;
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

            a++;
            z = 1;
            player1.game(a , s);
            
        }
        if(z == 1)
        {
            s++;
            z = 0;
            player2.game(a , s);
        }
    }
}