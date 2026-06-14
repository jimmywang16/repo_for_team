//#define _CRT_SECURE_NO_WARNINGS 1
//#include <iostream>
//#include <string>
//#include <cstring>
//
//// 邻接矩阵
//#define MaxInt 32767
//#define MVNum 100
//typedef std::string VerTexType;
//typedef int ArcType;
//typedef struct
//{
//	VerTexType vexs[MVNum]; // 顶点表
//	ArcType arcs[MVNum][MVNum]; // 邻接矩阵
//	int vexnum, arcnum; // 当前点数、边数
//}AMGraph;
//
//int LocateVex(const AMGraph& G, const std::string &s)
//{
//	for (int i = 0; i < G.vexnum; ++i)
//	{
//		if (strcmp(s.c_str(), G.vexs[i].c_str()) == 0)
//		{
//			return i;
//		}
//	}
//	return -1;
//}
//
//bool CreateUDN(AMGraph& G)
//{
//	printf("请输入无向图的顶点数、边数(空格作分隔符):");
//	std::cin >> G.vexnum >> G.arcnum;
//	for (int i = 0; i < G.vexnum; ++i) // 初始化顶点表
//	{
//		printf("请输入第%d个顶点的值:", i);
//		std::cin >> G.vexs[i];
//	}
//	for (int i = 0; i < G.vexnum; ++i) // 用最大值初始化邻接矩阵
//		for (int j = 0; j < G.vexnum; ++j)
//			G.arcs[i][j] = MaxInt;
//	for (int k = 0; k < G.arcnum; ++k)
//	{
//		std::string v1, v2;
//		int w = MaxInt;
//		printf("输入第%d条边的顶点1、顶点2、权值(空格为间隔)\n", k);
//		std::cin >> v1 >> v2 >> w;
//		int pos_v1 = LocateVex(G, v1);
//		int pos_v2 = LocateVex(G, v2);
//		G.arcs[pos_v1][pos_v2] = w;
//		G.arcs[pos_v2][pos_v1] = G.arcs[pos_v1][pos_v2];
//	}
//	return true;
//}
//
//void ShowGraph(const AMGraph& G)
//{
//	for (int i = 0; i < G.vexnum; ++i)
//	{
//		if (i == 0) {
//			printf("Loca  "); 
//			for (int k = 0; k < G.vexnum; k++)
//			{
//				std::cout << G.vexs[k] << "  ";
//				if (k == G.vexnum - 1)
//					printf("\n");
//			}
//		}
//		std::cout << G.vexs[i] << "  ";
//		for (int j = 0; j < G.vexnum; j++)
//		{
//			if (G.arcs[i][j] == MaxInt)
//				std::cout << "  ∞  ";
//			else
//				std::cout << "  " << G.arcs[i][j] << "  ";
//		}
//		printf("\n");
//	}
//}
//
//int main()
//{
//	AMGraph G;
//	CreateUDN(G);
//	ShowGraph(G);
//	return 0;
//}