//#include <iostream>
//using namespace std;
//#include <set>
//
////set容器 构造和赋值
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
//	//默认构造
//
//	set<int> s1;
//
//	//插入数据
//	s1.insert(10);
//	s1.insert(30);
//	s1.insert(20);
//	s1.insert(40);
//	s1.insert(30);
//
//	//遍历容器
//	//set容器 自动排序 并且不允许重复元素
//	PrintSet(s1);
//
//	//拷贝构造
//
//	set<int> s2(s1);
//	PrintSet(s2);
//
//	//赋值操作
//
//	set<int> s3;
//	s3 = s2;
//	PrintSet(s3);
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