//#include <iostream>
//using namespace std;
//#include <vector>
//
////vector插入与删除
///*
//- push_back(elem); //尾部插入元素
//- pop_back(); //删除最后一个元素
//- insert(const_iterator pos, elem); //迭代器指向位置插入元素
//- insert(const_iterator pos, int count, elem); //迭代器指向位置插入count个elem元素
//- erase(const_iterator pos); //删除迭代器指向的元素
//- erase(const_iterator start, const_iterator end); //删除迭代器从start到end之间的元素
//- clear(); //清空容器的元素
//*/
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
//void test01()
//{
//	vector<int> v1;
//	//尾插
//	v1.push_back(10);
//	v1.push_back(20);
//	v1.push_back(30);
//	v1.push_back(40);
//	v1.push_back(50);
//
//	//遍历
//	printVector(v1);
//
//	//尾删
//	v1.pop_back();
//	printVector(v1);
//
//	//插入 第一个参数是迭代器位置，第二个参数是插入元素
//	v1.insert(v1.begin(), 100);
//	printVector(v1);
//
//	//插入多个元素
//	v1.insert(v1.begin(), 2, 200);
//	printVector(v1);
//
//	//删除 第一个参数是迭代器位置
//	v1.erase(v1.begin());
//	printVector(v1);
//
//	//删除区间元素
//	v1.erase(v1.begin(), v1.end());
//	printVector(v1);
//
//	//清空 等效于erase(v1.begin(), v1.end());
//	v1.clear();
//	printVector(v1);
//}
//
//int main14()
//{
//	test01();
//
//	system("pause");
//
//	return 0;
//}