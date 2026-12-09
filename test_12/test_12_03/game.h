#include <stdio.h>


#define ROW 9
#define COL 9
#define ROWS ROW + 2
#define COLS COL + 2
#define COUNT_MINE 10
void Initboard(char board[ROWS][COLS],int rows,int cols,char set);
void Displayboard(char mine[ROWS][COLS],int rows,int cols);
void Getmine(char board[ROWS][COLS],int row,int col);
void Testmine(char mineboard[ROWS][COLS],char showboard[ROWS][COLS]);
