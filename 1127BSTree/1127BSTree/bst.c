#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#define BOOL int
#define TRUE 1
#define FALSE 0

typedef struct content
{
	char state[20];
	int gold;
	int silver;
	int copper;
	int sum;
}content;

typedef content ElemType;
typedef content KeyType;
typedef struct BiTNode
{
	ElemType data;
	struct BiTNode* lchild, * rchild;
}BiTNode, *BiTree;


BOOL Search(BiTree T, int key)
{
	if (T) {
		if (key == T->data.sum) {
			printf("关键字存在：\n[%s]: 金牌--%d 银牌--%d 铜牌--%d\n",
				T->data.state, T->data.gold, T->data.silver, T->data.copper);
			return TRUE;
		}
		else if (key < T->data.sum) {
			return Search(T->lchild, key);
		}
		else{
			return Search(T->rchild, key);
		}
	}
	else {
		printf("查找失败!关键字不存在!\n");
		return FALSE;
	}
}

BOOL SearchBST(BiTree T, KeyType key, BiTree f, BiTNode** p)
{
	if (!T) {
		*p = f;
		return FALSE;
	}
	else if (key.sum < T->data.sum) {
		return SearchBST(T->lchild, key, T, p);
	}
	else if (key.sum > T->data.sum) {
		return SearchBST(T->rchild, key, T, p);
	}
	else{
		*p = T;
		return TRUE;
	}
}

BOOL InsertBST(BiTree* T, ElemType e)
{
	BiTNode* p = NULL;
	if (!(SearchBST(*T, e, NULL, &p)))
	{
		BiTree s = (BiTree)malloc(sizeof(BiTNode));
		s->data = e;
		s->lchild = NULL;
		s->rchild = NULL;
		if (!p) {
			*T = s;
		}
		else if (e.sum < p->data.sum) {
			p->lchild = s;
		}
		else {
			p->rchild = s;
		}
		return TRUE;
	}
	return FALSE;
}

void InOrder(BiTree T)
{
	if (T == NULL) {
		return;
	}
	InOrder(T->lchild);
	printf("%s[%d] ", T->data.state, T->data.sum);
	InOrder(T->rchild);
}

void menu()
{
	printf("-----------------------------------\n");
	printf("请输入选项：\n");
	printf("        1.创建二叉排序树\n");
	printf("        2.查找数据\n");
	printf("        3.插入数据\n");
	printf("        4.中序遍历\n");
	printf("        0.exit\n\n");
	printf("选项为：");
}

int main()
{
	int choice = 0;
	int num = 0;
	ElemType ele = {"", 0, 0, 0};
	BiTree T = NULL;
	while (1)
	{
		menu();
		scanf("%d", &choice);
		switch (choice)
		{
		case 0:
			return 0;
		case 1:
			printf("请依次输入国家名称、金牌、银牌和铜牌的数量：\n");
			printf("上述输入项全为0时默认输入结束!\n");
			while (1)
			{
				printf("*************\n");
				printf("国家：");
				scanf("%s", ele.state);
				printf("金牌：");
				scanf("%d", &ele.gold);
				printf("银牌：");
				scanf("%d", &ele.silver);
				printf("铜牌：");
				scanf("%d", &ele.copper);
				if (ele.state == "0" && ele.gold == 0,
					ele.silver == 0 && ele.copper == 0) {
					break;
				}
				ele.sum = ele.gold + ele.silver + ele.copper;
				InsertBST(&T, ele);
			}
			break;
		case 2:
			printf("请输入要查找的关键字（某一国家牌数的总获得量）：\n");
			scanf("%d", &num);
			Search(T, num);
			break;
		case 3:
			printf("请依次输入国家名称、金牌、银牌和铜牌的数量：\n");
			//scanf("%s %d %d %d", ele.state, ele.gold, ele.silver, ele.copper);
			printf("国家：");
			scanf("%s", ele.state);
			printf("金牌：");
			scanf("%d", &ele.gold);
			printf("银牌：");
			scanf("%d", &ele.silver);
			printf("铜牌：");
			scanf("%d", &ele.copper);
			ele.sum = ele.gold + ele.silver + ele.copper;
			InsertBST(&T, ele);
			break;
		case 4:
			printf("中序遍历结果为： ");
			InOrder(T);
			printf("\n");
			break;
		default:
			printf("输入错误，重新输入!\n");
			break;
		}
	}
	return 0;
}


// jimmy 2025/11/28 0:55
