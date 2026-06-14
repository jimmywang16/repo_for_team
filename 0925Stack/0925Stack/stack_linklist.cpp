#define _CRT_SECURE_NO_WARNINGS 1

#include <iostream>
#include <windows.h>
using namespace std;
#define MAXSIZE 100
#define MAXLENGTH 100

typedef char ElemType;

struct StackNode
{
	StackNode(int data) : _data(data) {}
	ElemType _data;
	StackNode* _next;
};

typedef StackNode* LinkStack;

bool InitStack(LinkStack& s)
{
	s = nullptr;
	return true;
}


bool Destroy(LinkStack& s)
{
	StackNode* p = s;
	while (p)
	{
		delete p;
		p = p->_next;
	}
	return true;
}

bool Push(LinkStack& s, ElemType e)
{
	StackNode* p = new StackNode(e);
	p->_next = s;
	s = p;	// 修改栈顶指针
	return true;
}

bool Pop(LinkStack& s, ElemType &e)
{
	if (s == nullptr)
		return false;
	e = s->_data;
	StackNode* p = s;
	s = s->_next;
	delete p;
	return true;
}

ElemType GetTop(LinkStack &s)
{
	if (s != nullptr)
	{
		 return s->_data;
	}
	return '?';
}

bool isEmpty(LinkStack& s)
{
	return s == nullptr ? true : false;
}


bool bracketCheck(char str[], int length) {
	LinkStack ss;
	bool ret = InitStack(ss);
	if (ret = true) {
		cout << "initialize successfully!!!\n" << endl;
	}
	for (int i = 0; i < length; i++) {
		if (str[i] == '(' || str[i] == '{' || str[i] == '[') {
			Push(ss, str[i]); //扫描到左括号就入栈
		}
		else {
			if (isEmpty(ss)) { //扫描到右括号，当前栈为空，即右括号单身情况
				return false; //匹配失败
			}
			char topElem; //用来保存弹出栈的栈顶元素
			Pop(ss, topElem); //栈顶元素出栈
			if (str[i] == ')' && topElem != '(') {
				return false;
			}
			if (str[i] == '}' && topElem != '{') {
				return false;
			}
			if (str[i] == ']' && topElem != '[') {
				return false;
			}
		}
	}
	return isEmpty(ss);
}


void menu()     //菜单函数，显示实验中的主菜单
{
	cout << "----------顺序表的定义和基本操作----------\n";
	cout << "-         1  初始化栈" << endl;
	cout << "-         2  销毁栈" << endl;
	cout << "-         3  入栈" << endl;
	cout << "-         4  出栈" << endl;
	cout << "-         5  取栈顶元素" << endl;
	cout << "-         6  括号匹配" << endl;
	cout << "-         0  退出" << endl;
	cout << "请输入菜单对应的数字：";
}

int main()
{
	int k = 0;
	LinkStack s;
	ElemType e;
	bool ret = false;
	int len = 0;
	char str[MAXLENGTH] = {0};
	while (true)
	{
		menu();			//调用菜单函数
		cin >> k;
		switch (k)
		{
		case 1: InitStack(s);
			cout << "初始化栈" << endl;
			ret = InitStack(s);
			if (ret = true) {
				cout << "initialize successfully!!!" << endl;
			}
			system("pause");		//系统函数，暂停界面，显示结果，按任意键继续
			system("cls");			//系统函数，清除屏幕上的运行结果和上一次输出的菜单
			break;
		case 2:
			cout << "销销毁栈" << endl;
			ret = Destroy(s);
			if (ret = true) {
				cout << "destroy successfully!!!" << endl;
			}

			system("pause");
			system("cls");
			break;
		case 3:	cout << "入栈:" << endl;
			cin >> e;
			ret = Push(s, e);
			if (ret = true) {
				cout << "入栈 successfully!!!" << endl;
			}
			system("pause");
			system("cls");
			break;
		case 4:	cout << "出栈" << endl;
			ret = Pop(s, e);
			if (ret = true) {
				cout << "出栈 successfully!!!" << endl;
			}

			cout << "元素是--->>" << e << endl;
			system("pause");
			system("cls");
			break;
		case 5:	cout << "取栈顶元素" << endl;
			e = GetTop(s);
			cout << "元素是--->>" << e << endl;

			system("pause");
			system("cls");
			break;
		case 6:	cout << "start Matching" << endl;
			printf("请输入需要判断的括号：\n");
			(void)scanf("%s", str);
			len = (int)strlen(str);
			printf("当前输入的括号个数为：%d\n", len);
			printf("-----------现在开始进行判断-----------\n");
			if (bracketCheck(str, len)) {
				cout << "匹配成功！\n" << endl;
			}
			else {
				cout << "匹配失败！\n" << endl;
			}

			system("pause");
			system("cls");
			break;
		case 0:
			return 0;
		}
	}

	return 0;
}