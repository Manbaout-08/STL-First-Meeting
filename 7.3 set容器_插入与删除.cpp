//#include <iostream>
//using namespace std;
//#include <set>
//
////set容器 插入与删除
//void PrintSet(const set<int>& s)
//{
//	for (set<int>::const_iterator it = s.begin(); it != s.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
//void test01()
//{
//	set<int> s1;
//
//	//插入数据
//	s1.insert(10);
//	s1.insert(30);
//	s1.insert(20);
//	s1.insert(40);
//
//	PrintSet(s1);
//
//	//删除
//	s1.erase(s1.begin());
//	PrintSet(s1);
//
//	//删除重载版本
//	s1.erase(30);
//	PrintSet(s1);
//
//	//全部删除
//	s1.erase(s1.begin(),s1.end());
//	//s1.clear();
//
//	//重新插入
//	s1.insert(s1.begin(),30);
//	PrintSet(s1);
//
//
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