//#define _CRT_SECURE_NO_WARNINGS 1
//#include <cstdio>
//#include <string>
//#include <vector>
//#include <iostream>
//
//const char cc = '#';
//
//typedef struct BinaryTreeNode
//{
//	struct BinaryTreeNode* left;
//	struct BinaryTreeNode* right;
//	std::string data;
//}BTNode;
//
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
//		//printf("nullptr ");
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
//		//printf("nullptr ");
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
//		//printf("nullptr ");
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
//int getDepth(BTNode* root)
//{
//	int left, right;
//	if (root == nullptr)
//	{
//		return 0;
//	}
//	else
//	{
//		left = getDepth(root->left); 
//		right = getDepth(root->right);
//		return left > right ? (left + 1) : (right + 1); 
//	}
//}
//
//int main()
//{
//	int i = 0;
//	std::vector<std::string> v;
//	printf("1. 请按先序输入节点，空树用#表示：\n");
//	for (int i = 0; i < 17; i++)
//	{
//		std::string s;
//		getline(std::cin, s);
//		v.push_back(s);
//	}
//	BTNode* treeroot = BinaryTreeCreate(v, &i);
//	printf("2.结点个数是 %d\n", BinaryTreeSize(treeroot));
//
//	printf("3.树的深度为 %d\n", getDepth(treeroot));
//
//	printf("4.1先序遍历结果为：");
//	BinaryTreePrevOrder(treeroot);
//	printf("\n");
//
//	printf("4.2中序遍历结果为：");
//	BinaryTreeInOrder(treeroot);
//	printf("\n");
//
//	printf("4.2后序遍历结果为：");
//	BinaryTreePostOrder(treeroot);
//	printf("\n");
//
//	return 0;
//}
