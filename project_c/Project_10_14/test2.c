//#define _CRT_SECURE_NO_WARNINGS
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//
//#define ROW 9
//#define COL 9
//#define MINE_COUNT 10
//
//// 两个棋盘：mine存雷信息，show给玩家看
//char mine[ROW + 2][COL + 2];
//char show[ROW + 2][COL + 2];
//
//// 函数声明
//void InitBoard(char board[ROW + 2][COL + 2], char set);
//void SetMine();
//int GetMineCount(int x, int y);
//void PrintBoard();
//void OpenCell(int x, int y);
//int IsWin();
//
//int main()
//{
//	int x, y;
//	int input;
//	srand((unsigned int)time(NULL));
//
//	InitBoard(mine, '0');
//	InitBoard(show, '*');
//	SetMine();
//
//	printf("==========扫雷游戏==========\n");
//	printf("输入坐标排雷，例如：1 1\n");
//	printf("输入 0 0 退出游戏\n");
//
//	while (1)
//	{
//		PrintBoard();
//		printf("请输入要翻开的坐标(x y):>");
//		scanf("%d%d", &x, &y);
//
//		if (x == 0 && y == 0)
//		{
//			printf("退出游戏\n");
//			break;
//		}
//
//		// 坐标合法性判断
//		if (x < 1 || x > ROW || y < 1 || y > COL)
//		{
//			printf("坐标非法！重新输入\n");
//			continue;
//		}
//
//		// 踩到雷，游戏结束
//		if (mine[x][y] == '1')
//		{
//			printf("你踩到雷了！游戏结束！\n");
//			// 显示全部雷
//			for (int i = 1; i <= ROW; i++)
//			{
//				for (int j = 1; j <= COL; j++)
//				{
//					if (mine[i][j] == '1')
//						show[i][j] = '*';
//					else
//						show[i][j] = mine[i][j];
//				}
//			}
//			PrintBoard();
//			break;
//		}
//
//		OpenCell(x, y);
//
//		// 判断胜利：所有非雷格子全部打开
//		if (IsWin())
//		{
//			PrintBoard();
//			printf("恭喜你！扫雷成功！\n");
//			break;
//		}
//	}
//	return 0;
//}
//
//// 初始化棋盘
//void InitBoard(char board[ROW + 2][COL + 2], char set)
//{
//	for (int i = 0; i < ROW + 2; i++)
//	{
//		for (int j = 0; j < COL + 2; j++)
//		{
//			board[i][j] = set;
//		}
//	}
//}
//
//// 随机布置地雷
//void SetMine()
//{
//	int count = 0;
//	while (count < MINE_COUNT)
//	{
//		int x = rand() % ROW + 1;
//		int y = rand() % COL + 1;
//		if (mine[x][y] == '0')
//		{
//			mine[x][y] = '1';
//			count++;
//		}
//	}
//}
//
//// 统计(x,y)周围8格地雷数量
//int GetMineCount(int x, int y)
//{
//	int cnt = 0;
//	for (int i = x - 1; i <= x + 1; i++)
//	{
//		for (int j = y - 1; j <= y + 1; j++)
//		{
//			if (mine[i][j] == '1')
//				cnt++;
//		}
//	}
//	return cnt;
//}
//
//// 打印玩家可见棋盘
//void PrintBoard()
//{
//	printf("\n    ");
//	for (int i = 1; i <= COL; i++)
//	{
//		printf("%2d", i);
//	}
//	printf("\n");
//	for (int i = 1; i <= ROW; i++)
//	{
//		printf("%2d  ", i);
//		for (int j = 1; j <= COL; j++)
//		{
//			printf("%2c", show[i][j]);
//		}
//		printf("\n");
//	}
//	printf("\n");
//}
//
//// 翻开格子，递归展开空白区域
//void OpenCell(int x, int y)
//{
//	int num = GetMineCount(x, y);
//	if (num > 0)
//	{
//		show[x][y] = num + '0';
//		return;
//	}
//	show[x][y] = ' ';
//	// 周围8个格子递归翻开
//	for (int i = x - 1; i <= x + 1; i++)
//	{
//		for (int j = y - 1; j <= y + 1; j++)
//		{
//			// 在范围内，并且还没翻开
//			if (i >= 1 && i <= ROW && j >= 1 && j <= COL && show[i][j] == '*')
//			{
//				OpenCell(i, j);
//			}
//		}
//	}
//}
//
//// 判断是否胜利：剩余未翻开格子 = 地雷数量
//int IsWin()
//{
//	int unOpen = 0;
//	for (int i = 1; i <= ROW; i++)
//	{
//		for (int j = 1; j <= COL; j++)
//		{
//			if (show[i][j] == '*')
//				unOpen++;
//		}
//	}
//	if (unOpen == MINE_COUNT)
//		return 1;
//	return 0;
//}
