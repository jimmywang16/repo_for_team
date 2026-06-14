//#define _CRT_SECURE_NO_WARNINGS 1
//#include <cstdio>
//#include <cstdlib>
//#include <string>
//#include <vector>
//#include <iostream>
////typedef char BTDataType;
////typedef string BTDataType;
//const char cc = '#';
//typedef struct BinaryTreeNode
//{
//	struct BinaryTreeNode* left;
//	struct BinaryTreeNode* right;
//	std::string data;
//}BTNode;
///*
//BTNode* BinaryTreeCreate(BTDataType* a, int* pi)
//{
//	if(a[*pi] == '#')
//	{
//		(*pi)++;
//		return NULL;
//	}
//	BTNode* root = (BTNode*)malloc(sizeof(BTNode));
//	if(root == NULL)
//	{
//		perror("malloc fail");
//		exit(-1);
//	}
//	root->data = a[*pi];
//	(*pi)++;
//
//	root->left = BinaryTreeCreate(a, pi);
//	root->right = BinaryTreeCreate(a, pi);
//	return root;
//}
//*/
//BTNode* BinaryTreeCreate(const std::vector<std::string>& v, int* pi)
//{
//	if (strcmp(v[*pi].c_str(), &cc) == 0)
//	{
//		(*pi)++;
//		return nullptr;
//	}
//
//	BTNode* root = new BTNode;
//	if (root == nullptr)
//	{
//		perror("new BTNode failed");
//		exit(-1);
//	}
//	root->data = v[*pi];
//	(*pi)++;
//
//	root->left = BinaryTreeCreate(v, pi);
//	root->right = BinaryTreeCreate(v, pi);
//	return root;
//}
//
//int BinaryTreeSize(BTNode* root)
//{
//	if (root == nullptr)
//	{
//		return 0;
//	}
//	return BinaryTreeSize(root->left) + BinaryTreeSize(root->right) + 1;
//
//}
//
//void BinaryTreePrevOrder(BTNode* root)
//{
//	if (root == nullptr)
//	{
//		printf("nullptr ");
//		return;
//	}
//	printf("%s ", root->data.c_str());
//	BinaryTreePrevOrder(root->left);
//	BinaryTreePrevOrder(root->right);
//}
//void BinaryTreeInOrder(BTNode* root)
//{
//	if (root == nullptr)
//	{
//		printf("nullptr ");
//		return;
//	}
//	BinaryTreeInOrder(root->left);
//	printf("%s ", root->data.c_str());
//	BinaryTreeInOrder(root->right);
//}
//void BinaryTreePostOrder(BTNode* root)
//{
//	if (root == nullptr)
//	{
//		printf("nullptr ");
//		return;
//	}
//	BinaryTreePostOrder(root->left);
//	BinaryTreePostOrder(root->right);
//	printf("%s ", root->data.c_str());
//}
//
//void BinaryTreeDestroy(BTNode* root)
//{
//	if (root == nullptr)
//	{
//		printf("nullptr ");
//		return;
//	}
//	BinaryTreeDestroy(root->left);
//	BinaryTreeDestroy(root->right);
//	delete root;
//}
//
//int main()
//{
//	int i = 0;
//	//char a[20] = "ABD##E#H##CF##G##";
//	std::string a = "啊吧大##额#好##才发##个##";// 17
//	std::vector<std::string> v;
//	for (int i = 0; i < 17; i++)
//	{
//		std::string s;
//		getline(std::cin, s);
//		v.push_back(s);
//	}
//	BTNode* treeroot = BinaryTreeCreate(v, &i);
//	printf("BinaryTreeSize is %d\n", BinaryTreeSize(treeroot));
//
//	//printf("BinaryTreePrevOrder is %d\n");
//	BinaryTreePrevOrder(treeroot);
//	printf("\n");
//
//	//printf("BinaryTreeInOrder is %d\n");
//	BinaryTreeInOrder(treeroot);
//	printf("\n");
//
//	//printf("BinaryTreePostOrder is %d\n");
//	BinaryTreePostOrder(treeroot);
//	printf("\n");
//
//	return 0;
//}
//
////int main()
////{
////	std::string s("啊吧大##额#好##才发##个##");
////
////	return 0;
////}