//#include <iostream>
//using namespace std;
//#include <deque>
//#include <algorithm>
//
//// deque容器排序
//void printArray(const deque<int>& d)
//{
//	for (deque<int>::const_iterator it = d.begin(); it != d.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
//void test01()
//{
//	deque<int> d;
//
//	d.push_back(10);
//	d.push_back(20);
//	d.push_back(30);
//	d.push_front(100);
//	d.push_front(200);
//	d.push_front(300);
//
//	printArray(d);
//
//	//排序 默认是从小到大 升序
//	//对于deque容器 不能使用成员函数sort 只能使用算法sort
//	//对于支持随机访问的容器都可以使用算法sort进行排序
//	// vector deque string 都支持随机访问
//	sort(d.begin(), d.end());
//
//	cout << "排序后：" << endl;
//	printArray(d);
//}
//
//int main25()
//{
//	test01();
//
//	system("pause");
//
//	return 0;
//}