//#include <iostream>
//using namespace std;
//#include <set>
//
////set容器 和 multiset容器的区别
//
//void test01()
//{
//	set<int> s1;
//
//	pair<set<int>::iterator, bool> ret = s1.insert(10);
//
//	if (ret.second)
//	{
//		cout << "插入成功" << endl;
//	}
//	else
//	{
//		cout << "插入失败" << endl;
//	}
//
//	multiset<int> ms;
//
//	//允许插入重复数据
//	ms.insert(10);
//	ms.insert(10);
//
//	for (multiset<int>::iterator it = ms.begin(); it != ms.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//
//
//}
//
//int main()
//{
//
//	system("pause");
//
//	return 0;
//}