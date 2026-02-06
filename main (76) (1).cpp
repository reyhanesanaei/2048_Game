/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

// Hossein Moradi & Reyhane Sanaei 2048 Project

#include <vector>
#include <bits/stdc++.h>
using namespace std;
vector <vector<int> > matrix(4 , vector<int>(4 , 0));
int score = 0;

bool gameover();
bool win();
void score_show();
void graphic();
void matrix_screen();
void add_new_squer();
void move_left();
void move_right();
void move_up();
void move_down();


int main(){
    srand(time(0));
    char move;
    int k = 0;
    add_new_squer();
    while(true){
        if(gameover()){
        	
            cout<<"YOU LOST!";
            return 0;
        }
        if(win()){
            cout<<"YOU WON!";
            return 0;
        }
        if(k == 0 or move == 'l' or move == 'r' or move == 'd' or move == 'u') add_new_squer();
        matrix_screen();
        cin>>move;
        switch(move){
            case 'e' :  score_show();return 0;
            case 'l' :  move_left();break;
            case 'r' :  move_right();break;
            case 'u' :  move_up();break;
            case 'd' :  move_down();break;
            default  :  continue;
        }
        k++;
        
        
    }

    
}
void score_show(){
	system("cls");
	system("color 0c");
	graphic();
	cout<<"YOUR SCORE IS "<<score;
	graphic(); 
}

bool gameover(){
    for(int i = 0;i < 4;i ++){
        for(int j = 0;j < 4;j ++){
            if(matrix[i][j] == 0){
                return false;
            }
            if(i > 0 and matrix[i][j] == matrix[i - 1][j]){
                return false;
            }
            if(i < 3 and matrix[i][j] == matrix[i + 1][j]){
                return false;
            }
            if(j > 0 and matrix[i][j] == matrix[i][j - 1]){
                return false;
            }
            if(j < 3 and matrix[i][j] == matrix[i][j + 1]){
                return false;
            }
            
        }
    }
    return true;
    
}
bool win(){
    for(int i = 0;i < 4;i ++){
        for(int j = 0;j < 4;j ++){
            if(matrix[i][j] == 2048){
                return true;
            }
        }
    }
    return false;
}
void graphic(){
	cout << "\n";
    for(int i = 0;i < 2;i ++){
        for(int j = 0;j < 15;j ++){
            cout<<"*";
        }
        // cout<<'\n';
    }
    cout << "\n";
}
void matrix_screen(){
	system("cls");
	system("color 03");
	cout << "Press 'e' To Exit.\n\n------------------------------\n\n";
    for(int i = 0;i < 4;i ++){
        for(int j = 0;j < 4;j ++){
            if(matrix[i][j] == 0){
                cout<<"_\t";
            }
            else{cout<<matrix[i][j]<<"\t";}
        }
        cout<<'\n';
    }
    graphic();
    cout<<"score :\t"<<score;
    graphic();
    cout<<'\n';
}
void add_new_squer(){
    int countt = 0;
    // countt counts the number of empthy squers
    for(int i = 0;i < 4;i ++){
        for(int j = 0;j < 4;j ++){
            if(matrix[i][j] == 0){
                countt ++;
            }
        }
    }
    if(countt == 0){
        return;
    }
    int new_squer = (rand()%10 == 0) ? 4 : 2;
    int new_index = rand() % countt;
    //new index : the 
    int count2 = 0;
    //c
    for(int i = 0;i < 4;i ++){
        for(int j = 0;j < 4;j ++){
            if(matrix[i][j] == 0){
                if(count2 == new_index){
                    matrix[i][j] = new_squer;
                    return;
                }
                count2++;
            }
            
            
        }
    }
    
}
void move_left(){
    for(int i = 0;i < 4;i ++){
        vector <int> vec(4 , 0);
        int index = 0;
        for(int j = 0;j < 4;j ++){
            if(matrix[i][j] != 0){
                if(matrix[i][j] == vec[index - 1] and index > 0){
                    vec[index - 1] *= 2;
                    index ++;
                    score += vec[index - 1];
                    
                }
                else{
                    vec[index++] = matrix[i][j];
                }
            }
        }
        //matrix[i] = vec;
        int k = 0;
        for(int t = 0;t < 4;t ++){
            matrix[i][t] = 0;
            if(vec[t] != 0){
                matrix[i][k] = vec[t];
                k ++;
            }
        }
    }
}
void move_right(){
    for(int i = 0;i < 4;i ++){
        int index = 3;
        vector <int> vec(4 , 0);
        for(int j = 3;j >= 0;j --){
            if(matrix[i][j] != 0 ){
                if(index < 3 and vec[index + 1] == matrix[i][j]){
                    vec[index + 1] *= 2;
                    score += vec[index + 1];
                    
                }
                else{vec[index] = matrix[i][j];}
                index -- ;
        }
        
    }
    int k = 3;
    for(int t = 3;t >= 0;t --){
        matrix[i][t] = 0;
        if(vec[t] != 0){
            matrix[i][k] = vec[t];
            k --;
        }
    }
    
}
}
void move_down(){
    for(int j = 0;j < 4;j ++){
        vector <int> vec(4 , 0);
        int index = 3;
        for(int i = 3;i >= 0;i --){
            if(matrix[i][j] != 0){
                if(index < 3 and matrix[i][j] == vec[index + 1]){
                    vec[index + 1] *= 2;
                    score += vec[index + 1];
                }
                else{vec[index] = matrix[i][j];}
                index --;
            }
            
        }
        int k = 3;
        for(int t = 3;t >= 0;t --){
            matrix[t][j] = 0;
            if(vec[t] != 0){
                matrix[k][j] = vec[t];
                k --;
            }
        }
    }
    
}
void move_up(){
    for(int j = 0;j < 4;j ++){
        int index = 0;
        vector<int> vec(4 , 0);
        for(int i = 0;i < 4;i ++){
            if(matrix[i][j] != 0){
                if(index > 0 and matrix[i][j] == vec[index - 1]){
                    vec[index - 1] *= 2;
                    score += vec[index - 1];
                }
                else{vec[index] = matrix[i][j];}
                index ++;
            }
           
        }
        int k = 0;
        for(int t = 0;t < 4;t ++){
            matrix[t][j] = 0;
            if(vec[t] != 0){
                matrix[k][j] = vec[t];
                k ++;
            }
        }
        
    }
    
    
    
}