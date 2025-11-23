//#include <iostream>
//using namespace std;
//#include <set>
//
//void test01()
//{
//	set<int> s;
//	s.insert(10);
//	s.insert(20);
//	s.insert(30);
//	s.insert(40);
//	s.insert(50);
//
//	// 查找
//
//	set<int>::iterator pos = s.find(30);
//	if (pos != s.end())
//	{
//		cout << "找到元素：" << *pos << endl;
//	}
//	else
//	{
//		cout << "未找到元素" << endl;
//	}
//
//}
//
//void test02()
//{
//	set<int> s;
//
//	s.insert(10);
//	s.insert(20);
//	s.insert(30);
//	s.insert(40);
//	s.insert(50);
//	s.insert(30);
//	s.insert(30);
//
//	// 统计
//	int num = s.count(30);
//	if (num > 0)
//	{
//		cout << "元素30存在，个数为：" << num << endl;
//	}
//	else
//	{
//		cout << "元素30不存在" << endl;
//	}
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