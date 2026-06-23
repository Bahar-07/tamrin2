#include<iostream>
#include "hero.h"
#include "player.h"
using namespace std;

int main()
{
    int z ;
    int a=0;
    int s=0;
    player player1;
    player player2;
    player1.a();
    player2.a();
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
   
    if(z == 0)
    {
        for(int i = 1 ; i <= 15 ; i++)
        {
            player1.b(player2);
            player1.game(i ,s , player2);
            s++;
            player2.b(player1);
            player2.game(i , s, player1);
        
        }
    }
    else if(z == 1)
    {
        for(int i = 1 ; i <= 15 ; i++)
        {
            player2.b(player1);
            player2.game(i , s , player1);
            s++;
            player1.b(player2);
            player1.game(i , s ,player2);
        }
    }
}