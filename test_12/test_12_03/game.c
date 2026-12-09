#include "game.h"
#include<stdlib.h>
void Initboard(char board[ROWS][COLS],int rows,int cols,char set)
{
    for(int i = 0;i < rows;i++)
    {
        for(int j = 0;j < cols;j++)
        {
            board[i][j] = set;
        }
    }
}

void Displayboard(char board[ROWS][COLS],int row,int col)
{
    int j = 0;
    for(j = 0;j <= col;j++)
    {
        printf("%d ",j);
    }
    printf("\n");

    for(int i = 1;i <= row;i++)
    {
        printf("%d ",i);
        for(j = 1;j <= col;j++)
        {
            printf("%c ",board[i][j]);
        }
        printf("\n");
    }
}

void Getmine(char board[ROWS][COLS],int row,int col)
{
    //生成随机坐标1<x<ROWS,1<y<ROLS
    //在随机坐标下埋COUNT_MINE个雷
    //埋雷前要校验当前位置是否为雷
    int count = COUNT_MINE;
    while(count)
    {
        int x = rand() % ROW + 1;
        int y = rand() % ROW + 1;
        if(board[x][y] != '1')
        {
            board[x][y] = '1';
            count--;
        }
    }

}

int Countmine(char board[ROWS][COLS],int x,int y)
{
    return board[x-1][y-1] + board[x][y-1] + board[x+1][y-1]
           + board[x+1][y] + board[x+1][y+1] + board[x][y+1]
           + board[x-1][y+1] + board[x-1][y] - 8 * '0';
}

void Testmine(char mineboard[ROWS][COLS],char showboard[ROWS][COLS])
{

    int winnum = ROW * COL - COUNT_MINE;
    int x = 0;
    int y = 0;
    while(winnum > 0)
    {
        scanf("%d %d",&x,&y);
        if(x<1||x>9||y<1||y>9)
        {
            printf("请输入正确的坐标\n");  
        }
        else if(showboard[x][y] != '*')
        {
            printf("请勿输入已揭晓的坐标！\n");
        }
        else
        {
            if(mineboard[x][y] != '0')
            {
                printf("你被炸死了!!!\n");
                printf("游戏结束！\n");
                Displayboard(mineboard,ROW,COL);
                winnum = 0;
            }
            else if(winnum > 1)
            {
                showboard[x][y] = (char)Countmine(mineboard,x,y) + '0';
                Displayboard(showboard,ROW,COL);
                winnum--;
            }
            else if(winnum == 1)
            {
                showboard[x][y] = (char)Countmine(mineboard,x,y) + '0';
                Displayboard(showboard,ROW,COL);
                printf("恭喜通关！\n");
            }
        }
    }
    printf("是否重开？(1/0)\n");

}