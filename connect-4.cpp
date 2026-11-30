#include<iostream>
#include<stdlib.h>

#define ROW 6
#define COL 7
#define P1  'X'
#define P2  'O'
#define EMP ' '
using namespace std;

void init_board(char board[ROW][COL]){
	for(int i=0;i<ROW;i++){
		for(int j=0;j<COL;j++){
			board[i][j]=EMP;
		}
	}
}

void printBoard(char board[ROW][COL]) {
    cout<<"  1   2   3   4   5   6   7"<<endl;
    for (int i = 0; i < ROW; i++) {
        cout<<"+---+---+---+---+---+---+---+"<<endl;
        cout<<"|";
        for (int j=0;j<COL;j++) {
            cout<<board[i][j]<<"  |";
        }
        cout<<endl;
    }
    cout<<"+---+---+---+---+---+---+---+"<<endl;
}

int ifcanDrop(char board[ROW][COL],int col){
    return board[0][col]==EMP;
}

void dropChess(char board[ROW][COL],int col,char chess){
    for (int i=ROW-1;i>=0;i--){
        if (board[i][col]==EMP){
            board[i][col]=chess;
            break;
        }
    }
}

int checkwin(char board[ROW][COL],char chess){
	//1.横
	for(int i=0;i<ROW;i++){
		for(int j=0;j<COL-3;j++){
			if(board[i][j]==chess&&board[i][j+1]==chess&&board[i][j+2]==chess&&board[i][j+3]==chess)
			return 1;
		}
	} 
	//2.竖
	for(int j=0;j<COL;j++){
		for(int i=0;i<ROW-3;i++){
			if(board[i][j]==chess&&board[i+1][j]==chess&&board[i+2][j]==chess&&board[i+3][j]==chess)
			return 1;
		}
	} 
	//3.主对角线 
	for(int j=0;j<COL-3;j++){
		for(int i=0;i<ROW-3;i++){
			if(board[i][j]==chess&&board[i+1][j+1]==chess&&board[i+2][j+2]==chess&&board[i+3][j+3]==chess)
			return 1;
		}
	} 
	//4.副对角线 
	for(int i=0;i<ROW-3;i++){
		for(int j=COL;j>=3;j--){
			if(board[i][j]==chess&&board[i+1][j-1]==chess&&board[i+2][j-2]==chess&&board[i+3][j-3]==chess)
			return 1;
		}
	} 
	return 0;
}
//平局 
int iftie(char board[ROW][COL]){
    for(int j=0;j<COL;j++){
        if(board[0][j]==EMP){
            return 0;
        }
    }
    return 1;
}



int main(){
	int r,c;
	char chess=P1;
	char board[ROW][COL];
	init_board(board);
	printBoard(board);
	while(true){
		cout<<"请输入图标和位置"<<endl;
		cin>>chess>>c;
		dropChess(board,c,chess);
		printBoard(board);
		if(checkwin(board,chess)){
            cout<<"玩家"<<chess<<"胜利"<<endl;
            break;
        }
        if(iftie(board)){
            cout<<"棋盘满了，平局！"<<endl;
            break;
        }
	}
	
	
	system("pause");
	
	return 0;
}

