//#include <iostream>
//using namespace std;
//#include <deque>
//
//// deque数据存取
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
//	//通过[]方式访问数据
//	for (int i = 0; i < d.size(); i++)
//	{
//		cout << "d[" << i << "] = " << d[i] << endl;
//	}
//	cout << endl;
//
//	//通过at方式访问数据
//	for (int i = 0; i < d.size(); i++)
//	{
//		cout << "d.at(" << i << ") = " << d.at(i) << endl;
//	}
//	cout << endl;
//
//	cout << "front = " << d.front() << endl;
//	cout << "back = " << d.back() << endl;
//
//}
//
//int main24()
//{
//
//	test01();
//
//	system("pause");
//
//	return 0;
//}