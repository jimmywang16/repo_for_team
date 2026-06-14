#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <string>

#define MVNum 100
typedef std::string VerTexType;

typedef struct ArcNode
{
	int adjvex;
	struct ArcNode* nextarc;
}ArcNode;
typedef struct VNode
{
	VerTexType data;
	ArcNode* firstarc;
}VNode, AdjList[MVNum];

typedef struct
{
	AdjList vertices;
	int vexnum, arcnum;
}ALGraph;

int LocateVex(const ALGraph& G, const std::string& s)
{
	for (int i = 0; i < G.vexnum; ++i)
	{
		if (G.vertices[i].data.compare(s) == 0)
		{
			return i;
		}
	}
}

bool CreateUDG(ALGraph& G)
{
	printf("请输入无向图的顶点数、边数(空格作分隔符):");
	std::cin >> G.vexnum >> G.arcnum;
	for (int i = 0; i < G.vexnum; ++i)
	{
		printf("输入第%d个顶点值(location):", i);
		std::cin >> G.vertices[i].data;
		G.vertices[i].firstarc = nullptr;
	}
	for (int k = 0; k < G.arcnum; ++k)
	{
		std::string v1, v2;
		printf("输入第%d条边的顶点1、顶点2(空格为间隔)\n", k);
		std::cin >> v1 >> v2;
		int i = LocateVex(G, v1);
		int j = LocateVex(G, v2);
		ArcNode* p1 = new ArcNode;
		p1->adjvex = j;
		p1->nextarc = G.vertices[i].firstarc;
		G.vertices[i].firstarc = p1;


		ArcNode* p2 = new ArcNode;
		p2->adjvex = i;
		p2->nextarc = G.vertices[j].firstarc;
		G.vertices[j].firstarc = p2;
	}
	return true;
}

void ShowGraph(ALGraph& G) 
{
	for (int i = 0; i < G.vexnum; ++i) 
	{
		printf("%d : %s-->", i, G.vertices[i].data.c_str()); // 输出顶点
		ArcNode* p = G.vertices[i].firstarc; // 指向边结构
		while (p != nullptr) {
			printf("%d-->", p->adjvex); // 打印相连的顶点
			p = p->nextarc;
		}
		printf("NULL.\n");
	}
	printf("\n");
}

int main()
{
	ALGraph G;
	CreateUDG(G);
	ShowGraph(G);

	return 0;
}