//#define _CRT_SECURE_NO_WARNINGS 1
//
//#include <iostream>
//#include <windows.h>
//using namespace std;
//#define MAXSIZE 100
//
////typedef int SElemType;
//typedef char SElemType;
//
//struct SqStack
//{
//	SElemType* base;
//	SElemType* top;
//	int stacksize;
//};
//
//bool InitStack(SqStack& s)
//{
//	s.base = new SElemType[MAXSIZE];
//
//	if (!s.base)
//		return false;
//
//	s.top = s.base;
//	s.stacksize = MAXSIZE;
//	return true;
//}
//
//bool Destroy(SqStack& s)
//{
//	delete[] s.base;
//	return true;
//}
//
//bool Push(SqStack& s, SElemType e)
//{
//	if (s.top - s.base == s.stacksize)
//		return false;
//	*(s.top)++ = e;
//	return true;
//}
//
//template<typename T>
//bool Pop(SqStack& s, T& e)
//{
//	if (s.top == s.base)
//		return false;
//
//	e = *(--s.top);
//	return true;
//}
//
//
//bool isEmpty(SqStack& s)
//{
//	return s.top == s.base ? true : false;
//}
//
//void DecimalToOctal(SqStack& s, SElemType decimal)
//{
//	int temp = decimal;
//
//	// 0
//	if (decimal == 0)
//	{
//		cout << "十进制 0 的八进制表示为: 0" << endl;
//		return;
//	}
//
//	// 除8取余
//	while (temp != 0)
//	{
//		int remainder = temp % 8;
//		Push(s, remainder);
//		temp /= 8;
//
//	}
//
//	// 输出结果
//	cout << "十进制 " << decimal << " 的八进制表示为: ";
//	while (!isEmpty(s))
//	{
//		int digit;
//		Pop(s, digit);
//		cout << digit;
//	}
//	cout << endl;
//}
//
//// 将10-15转换为'A'-'F'
//char DigitToHex(int digit)
//{
//	if (digit >= 0 && digit <= 9)
//	{
//		return digit + '0';
//	}
//	else if (digit >= 10 && digit <= 15)
//	{
//		return digit - 10 + 'A';
//	}
//
//	return '0';
//}
//
//// 十进制转十六进制
//void DecimalToHex(SqStack& s, int &decimal)
//{
//	int temp = decimal;
//
//	// 0
//	if (decimal == 0)
//	{
//		cout << "十进制 0 的八进制表示为: 0" << endl;
//		return;
//	}
//
//	// 除16取余
//	while (temp != 0)
//	{
//		int remainder = temp % 16;
//		Push(s, DigitToHex(remainder));
//		temp /= 16;
//	}
//
//	// 输出结果
//	cout << "十进制 " << decimal << " 的十六进制表示为: 0x";
//	while (!isEmpty(s))
//	{
//		char digit;
//		Pop(s, digit);
//		cout << digit;
//	}
//	cout << endl;
//}
//
//void menu()     //菜单函数，显示实验中的主菜单
//{
//	cout << "----------顺序表的定义和基本操作----------\n";
//	cout << "-         1  初始化栈" << endl;
//	cout << "-         2  销毁栈" << endl;
//	cout << "-         3  入栈" << endl;
//	cout << "-         4  出栈" << endl;
//	cout << "-         5  顺序栈十进制到八进制转换	" << endl;
//	cout << "-         6  顺序栈十进制到十六进制转换" << endl;
//	cout << "-         0  退出" << endl;
//	cout << "请输入菜单对应的数字：";
//}
//
//int main()
//{
//	int k = 0;
//	SqStack s;
//	SElemType e;
//	bool ret = false;
//	while (true)
//	{
//		menu();			//调用菜单函数
//		cin >> k;
//		switch (k)
//		{
//		case 1: InitStack(s);
//			cout << "初始化栈" << endl;
//			ret = InitStack(s);
//			if (ret = true) {
//				cout << "initialize successfully!!!" << endl;
//			}
//			system("pause");		//系统函数，暂停界面，显示结果，按任意键继续
//			system("cls");			//系统函数，清除屏幕上的运行结果和上一次输出的菜单
//			break;
//		case 2:
//			cout << "销销毁栈" << endl;
//			ret = Destroy(s);
//			if (ret = true) {
//				cout << "destroy successfully!!!" << endl;
//			}
//
//			system("pause");
//			system("cls");
//			break;
//		case 3:	cout << "入栈:" << endl;
//			cin >> e;
//			ret = Push(s, e);
//			if (ret = true) {
//				cout << "入栈 successfully!!!" << endl;
//			}
//
//			system("pause");
//			system("cls");
//			break;
//		case 4:	cout << "出栈" << endl;
//			ret = Pop(s, e);
//			if (ret = true) {
//				cout << "出栈 successfully!!!" << endl;
//			}
//
//			cout << "元素是--->>" << e << endl;
//			system("pause");
//			system("cls");
//			break;
//		case 5:
//			cout << "请输入要转换的十进制数字:" << endl;
//			cin >> e;
//			DecimalToOctal(s, e);
//
//			system("pause");
//			system("cls");
//			break;
//		case 6:
//			cout << "请输入要转换的十进制数字:" << endl;
//			int num;
//			cin >> num;
//			DecimalToHex(s, num);
//
//			system("pause");
//			system("cls");
//			break;
//		case 0:return 0;
//		}
//	}
//
//	return 0;
//}
//
