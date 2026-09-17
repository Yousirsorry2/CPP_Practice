#include <bits/stdc++.h>
using namespace std ;

int main(){
    bool playerAlive = true ;
    bool enemyAlive = true ;
    int atk = 0 , def = 0 ; double Atk_multtiply = 1 , enemy_attack_muttiply = 1 ;
    int playerHp = 0 , enemyHp = 0 ;
    cin >> playerHp >> enemyHp ;
    int n , m ;
    cin >> n >> m ;
    char action[n][m];
    for(int i = 0 ; i < n ;i++){
        for(int j = 0 ; j<m ; j++){
            cin >> action[i][j];
        }
    }
    int turn = 1 ;

    while (playerAlive)
    {
        if(playerHp <= 0){
            playerAlive = false ;
            break;
        }

        atk = 0 ; def = 0 ; 
        int index = (turn-1)%n ;
        for(auto c : action[index]){
            if(c == 'S'){
                atk += 6 * Atk_multtiply ;

                if( Atk_multtiply > 1 ) Atk_multtiply = 1 ;

            }
            if(c == 'B'){
                atk += 8 * Atk_multtiply ;
                Atk_multtiply = 1.5 ; 
            }
            if(c == 'W'){
                atk += 3 * Atk_multtiply ;
                if( Atk_multtiply > 1 ) Atk_multtiply = 1 ;
                enemy_attack_muttiply = 0.75;
            }
            if( c == 'D'){
                def += 5 ;
            }
        }
        //cout << "atk :" << atk << endl;
        //cout << "def :" << def << endl;
        

        enemyHp -= atk ;
        //cout << "enemyHp :" << enemyHp <<endl;
        if(enemyHp <= 0 ){
            enemyAlive = false ;
            break;
        }

        int enemy_dmg = turn * 5 * enemy_attack_muttiply ;
        if(enemy_attack_muttiply < 1)enemy_attack_muttiply = 1 ;
        playerHp = playerHp - (enemy_dmg - def);
        //cout << "playerHP :" << playerHp <<endl;
        turn++;
    }
    
    if(playerAlive){
        cout << "\"You Win :D\"";
    }else{
        cout << "\"You Lose D:\"";
    }

}