//#include <iostream>
//using namespace std;
//#include <list>
//
//// list容器 数据存取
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
//	list<int> L1;
//
//	L1.push_back(10);
//	L1.push_back(20);
//	L1.push_back(30);
//	L1.push_back(40);
//
//	//L1[0] = 100; //不支持下标访问
//
//	//L1.at(0) = 100; //不支持at方式访问
//
//	//原因是list本质链表, 不是用连续空间存储的, 迭代器也不支持随机访问
//	
//	cout << "第一个元素为： " << L1.front() << endl;
//	cout << "最后一个元素为： " << L1.back() << endl;
//
//	list<int>::iterator it = L1.begin();
//
//	it++;//支持双向
//	it--;
//
//	//it = it + 1; //不支持随机访问
//}
//
//int main()
//{
//	test01();
//
//	system("pause");
//
//	return 0;
//}