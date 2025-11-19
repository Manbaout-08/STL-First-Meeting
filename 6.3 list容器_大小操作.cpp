//#include <iostream>
//using namespace std;
//#include <list>
//
//// list容器 大小操作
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
//	list<int> L1; //默认构造
//	//添加数据
//	L1.push_back(10);
//	L1.push_back(20);
//	L1.push_back(30);
//	L1.push_back(40);
//	//通过迭代器方式遍历容器
//	PrintList(L1);
//	//判断容器是否为空
//	if (L1.empty())
//	{
//		cout << "L1为空！" << endl;
//	}
//	else
//	{
//		cout << "L1不为空！" << endl;
//		cout << "L1的大小为：" << L1.size() << endl;
//	}
//
//	L1.resize(10, 10000); //指定填充值100
//	PrintList(L1);
//
//	L1.resize(2); //缩小容器大小
//	PrintList(L1);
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