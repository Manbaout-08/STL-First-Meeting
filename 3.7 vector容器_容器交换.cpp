//#include <iostream>
//using namespace std;
//#include <vector>
//
////vector容器_容器交换
//void printVector(vector<int>& v)
//{
//	for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
////基本使用
//void test01()
//{
//	vector<int> v1;
//
//	for (int i = 0; i < 10; i++)
//	{
//		v1.push_back(i);
//	}
//
//	cout << "交换前：" << endl;
//
//	printVector(v1);
//
//	vector<int> v2;
//	for (int i = 10; i > 0; i--)
//	{
//		v2.push_back(i);
//	}
//
//	printVector(v2);
//
//	cout << "交换后：" << endl;
//	v1.swap(v2);
//
//	printVector(v1);
//	printVector(v2);
//
//
//}
//
////实际用途
////巧用swap收缩内存空间
//void test02()
//{
//	vector<int> v1;
//	for (int i = 0; i < 100000; i++)
//	{
//		v1.push_back(i);
//	}
//	cout << "v1的容量为：" << v1.capacity() << endl;
//	cout << "v1的大小为：" << v1.size() << endl;
//	//重新指定大小
//	v1.resize(3);
//	cout << "v1重新指定大小后：" << endl;
//	cout << "v1的容量为：" << v1.capacity() << endl;
//	cout << "v1的大小为：" << v1.size() << endl;
//	//巧用swap收缩内存空间
//	vector<int>(v1).swap(v1); //利用匿名对象与v1交换
//	cout << "v1巧用swap收缩内存空间后：" << endl;
//	cout << "v1的容量为：" << v1.capacity() << endl;
//	cout << "v1的大小为：" << v1.size() << endl;
//}
//
//
//int main18()
//{
//
//	//test01();
//	test02();
//
//
//	system("pause");
//
//	return 0;
//}