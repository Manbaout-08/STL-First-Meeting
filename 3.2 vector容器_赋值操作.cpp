//#include <iostream>
//using namespace std;
//#include <vector>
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
////vector容器_赋值操作
//void test01()
//{
//
//	vector<int> v1;
//	for (int i = 0; i < 10; i++)
//	{
//		v1.push_back(i);
//	}
//
//	printVector(v1);
//
//	//赋值
//	vector<int> v2;
//	v2 = v1; //operator=
//	printVector(v2);
//
//	//assign方式赋值
//	vector<int> v3;
//	v3.assign(v1.begin(), v1.end());
//	printVector(v3);
//
//	//n个element方式赋值
//	vector<int> v4;
//	v4.assign(10, 100);
//	printVector(v4);
//}
//
//int main12()
//{
//	test01();
//
//	system("pause");
//
//	return 0;
//}