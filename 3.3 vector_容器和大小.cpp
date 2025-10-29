//#include <iostream>
//using namespace std;
//#include <vector>
//
//
//void printVector(vector<int>& v)
//{
//	for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
////vector容器的容量操作
//void test01()
//{
//
//	vector<int> v1;
//	for (int i = 0; i < 10; i++)
//	{
//		v1.push_back(i);
//	}
//	printVector(v1);
//
//	if (v1.empty()) //判断容器是否为空
//	{
//		cout << "v1为空" << endl;
//	}
//	else
//	{
//		cout << "v1的容量为：" << v1.capacity() << endl; //返回容器的容量
//		cout << "v1不为空" << endl;
//		cout << "v1的大小为：" << v1.size() << endl; //返回容器中元素的个数
//	}
//
//	//重新指定大小
//	v1.resize(15, 100); //指定容器大小为15，若容器变大，则以100填充新位置
//	printVector(v1); //如果重新指定的比原来的长，则以默认值0填充新位置
//
//	v1.resize(5); //指定容器大小为5
//	printVector(v1); //如果重新指定的比原来的短，则超出部分被删除
//
//}
//
//int main13()
//{
//	test01();
//
//	system("pause");
//
//	return 0;
//}