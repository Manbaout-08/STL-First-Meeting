//#include <iostream>
//using namespace std;
//#include <list>
//
//// list容器 构造函数
//void PrintList(const list<int>& L)
//{
//	for (list<int>::const_iterator it = L.begin(); it != L.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
//void test01()
//{
//	//创建list容器
//	list<int> l1; //默认构造
//
//	//添加数据
//	l1.push_back(10);
//	l1.push_back(20);
//	l1.push_back(30);
//	l1.push_back(40);
//
//	//通过迭代器方式遍历容器
//	PrintList(l1);
//
//	//区间方式构造
//	list<int> l2(l1.begin(), l1.end());
//
//	PrintList(l2);
//
//	//拷贝构造
//
//	list<int> l3(l2);
//	PrintList(l3);
//
//
//}
//
//int main()
//{
//
//	test01();
//
//	system("pause");
//
//	return 0;
//}