//#include <iostream>
//using namespace std;
//#include <list>
//
//// list容器 反转与排序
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
//	L1.push_back(10);
//	L1.push_back(30);
//	L1.push_back(20);
//	L1.push_back(50);
//	L1.push_back(40);
//
//	//排序
//	cout << "排序前： " << endl;
//	PrintList(L1);
//
//	
//	//所有不支持随机访问迭代器的容器，不可以用标准算法
//	//不支持随机访问迭代器的容器，只能用自身提供的成员函数
//	//sort(L1.begin(), L1.end());
//
//	L1.sort(); //默认排序规则 从小到大 升序
//	cout << "排序后： " << endl;
//	PrintList(L1);
//
//	//反转
//
//	L1.reverse();
//	cout << "反转后： " << endl;
//	PrintList(L1);
//}
//
//bool MyCompare(int a, int b)
//{
//	return a > b; //降序
//}
//
//void test02()
//{
//	list<int> L2;
//
//	L2.push_back(10);
//	L2.push_back(30);
//	L2.push_back(20);
//	L2.push_back(50);
//	L2.push_back(40);
//
//	//自定义排序规则 降序
//
//	//L2.sort([](int a, int b) {return a > b; });
//	L2.sort(MyCompare);
//
//	cout << "自定义排序后： " << endl;
//
//	PrintList(L2);
//}
//
//int main()
//{
//	//test01();
//	test02();
//
//	system("pause");
//
//	return 0;
//}