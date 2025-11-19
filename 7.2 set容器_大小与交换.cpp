//#include <iostream>
//using namespace std;
//#include <set>
//
////set容器 大小与交换
//void PrintSet(const set<int>& s)
//{
//	for (set<int>::const_iterator it = s.begin(); it != s.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
//void
//test01()
//{
//	set<int> s1;
//	//插入数据
//	s1.insert(10);
//	s1.insert(30);
//	s1.insert(20);
//	s1.insert(40);
//	s1.insert(30);
//
//	//遍历容器
//	//set容器 自动排序 并且不允许重复元素
//
//	PrintSet(s1);
//
//	//大小
//	if (s1.empty())
//	{
//		cout << "s1为空" << endl;
//	}
//	else
//	{
//		cout << "s1不为空" << endl;
//		cout << "s1的大小为： " << s1.size() << endl;
//	}
//}
//
////set容器 交换
//void test02()
//{
//	set<int> s1;
//
//	//插入数据
//	s1.insert(10);
//	s1.insert(30);
//	s1.insert(20);
//	s1.insert(40);
//
//	set<int> s2;
//	//插入数据
//	s2.insert(100);
//	s2.insert(300);
//	s2.insert(200);
//	s2.insert(400);
//
//	cout << "交换前： " << endl;
//	PrintSet(s1);
//	PrintSet(s2);
//
//	cout << "交换后： " << endl;
//	s1.swap(s2);
//	PrintSet(s1);
//	PrintSet(s2);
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