#define _CRT_SECURE_NO_WARNINGS 1
//#include<iostream>
using namespace std;
//
//int main()
//{
//	const int ptr1[] = {1,2,3};
//	auto ptr2 = {3,4,5};
//	const int* ptr3 = ptr1;
//
//	cout << typeid(ptr1).name() << endl;
//	cout << typeid(ptr2).name() << endl;
//	cout << typeid(ptr3).name() << endl;
//
//	return 0;
//}

//#include <math.h>
//#include <stdio.h>
//#include <string>
//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//int main()
//{
//    vector<int> v1{ 1, 2, 3, 4, 5 };
//    std::cout << "v1 source data is : " << "\n";
//    for (auto& v : v1)
//    {
//        std::cout << v << ", ";
//    }
//    std::cout << "\n" << " v1.size=" << v1.size() << " v1.capacity=" << v1.capacity() << endl;
//
//    std::cout << "after resize to 2" << endl;
//    v1.resize(2); //尺寸由5改变为2，多余字符被截掉了,只剩下he
//    for (auto& v : v1)
//    {
//        std::cout << v << ", ";
//    }
//    std::cout << " v1.size=" << v1.size() << " v1.capacity=" << v1.capacity() << endl;
//
//    std::cout << "after resize to 12" << endl;
//    v1.resize(12, 10000); //尺寸由2改变为12, 后面的数据被填充了10个0
//    for (auto& v : v1)
//    {
//        std::cout << v << ", ";
//    }
//    std::cout << "\n" << " v1.size=" << v1.size() << " v1.capacity=" << v1.capacity() << endl;
//
//    std::cout << "\n";
//    std::cout << "===================================================================" << endl;
//    std::cout << "\n";
//
//    vector<int> v2{ 1, 2, 3, 4, 5 };
//    std::cout << "v2 source data is : " << "\n";
//    for (auto& v : v2)
//    {
//        std::cout << v << ", ";
//    }
//    std::cout << "\n" << " v2.size=" << v2.size() << " v2.capacity=" << v2.capacity() << endl;
//
//    std::cout << "after reserve to 2" << endl;
//    v2.reserve(2); // size-内容不变，capacity()可能会变化
//    for (auto& v : v2)
//    {
//        std::cout << v << ", ";
//    }
//    std::cout << "\n" << " v2.size=" << v2.size() << " v2.capacity=" << v2.capacity() << endl;
//
//    std::cout << "after reserve to 12" << endl;
//    v2.reserve(12); //size-内容不变，capacity()可能会变化
//    for (auto& v : v2)
//    {
//        std::cout << v << ", ";
//    }
//    std::cout << "\n" << " v2.size=" << v2.size() << " v2.capacity=" << v2.capacity() << endl;
//
//    return 0;
//}

