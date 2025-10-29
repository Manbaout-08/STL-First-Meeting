//#include <iostream>
//#include <vector>
//using namespace std;
//
//void printVector(const vector<int>& v)
//{
//	for (vector<int>::const_iterator it = v.begin(); it != v.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
////vector容器的构造函数
//void test01()
//{
//	vector<int> v1; //默认构造 无参构造
//
//	for (int i = 0; i < 10; i++)
//	{
//		v1.push_back(i);
//	}
//
//	printVector(v1);
//
//	//通过区间方式构造
//	vector<int> v2(v1.begin(), v1.end());
//	printVector(v2);
//
//	//n个elem方式构造
//	vector<int> v3(10, 100);
//	printVector(v3);
//
//	//拷贝构造
//	vector<int> v4(v3);
//	printVector(v4);
//}
//
//int main11(){
//
//	test01();
//
//	system("pause");
//
//	return 0;
//}