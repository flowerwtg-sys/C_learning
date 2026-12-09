//扫雷游戏
#include "game.c"
#include <time.h>

int main()
{
    int choice = 0;
    srand((unsigned)time(NULL));
    do
    {
        //1.菜单界面，选择是否进入游戏
    printf("-----------------------------\n");
    printf("--------  1.Play  -----------\n");
    printf("--------  0.Exit  -----------\n");
    printf("-----------------------------\n");
    //2.选择 1后，进入游戏
    
    char mine[ROWS][COLS];
    char show[ROWS][COLS];
    scanf("%d",&choice);
    switch(choice)
    {
        case 0:
        printf("退出游戏！\n");
        break;

        case 1:
        printf("游戏开始！\n");
        int start = (unsigned)time(NULL);
        //3.初始化数组
        Initboard(mine,ROWS,COLS,'0');
        Initboard(show,ROWS,COLS,'*');
        //4.埋雷
        Getmine(mine,ROW,COL);
        //5.展示
        //Displayboard(mine,ROW,COL);
        Displayboard(show,ROW,COL);
        //6.排雷
        //(1)输入坐标
        // int x = 0;
        // int y = 0;
        // scanf("%d %d",&x,&y);

        //（2）判断并展示
        Testmine(mine,show);
        printf("你一共花了%d秒\n",(unsigned)time(NULL)-start);
        // {
        //     printf("恭喜你！成功了！\n");
        //     printf("是否继续？\n");
        // }
        break;

        default:
        printf("输入错误，请输入'0'或'1'\n");
        break;
    }
    // while(choice)
    // {
    //     //3.初始化数组
    //     Initboard(mine,ROWS,COLS,'0');
    //     Initboard(show,ROWS,COLS,'*');
    // }
    }
    while(choice);
    return 0;
}

