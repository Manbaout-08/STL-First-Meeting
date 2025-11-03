//#include <iostream>
//using namespace std;
//#include <deque>
//
////deque容器_构造函数
//void printDeque(const deque<int>& d) {
//
//	for (deque<int>::const_iterator it = d.begin(); it != d.end(); it++) {
//		//*it = 100; //错误，不能修改容器中的元素
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
//void test01()
//{
//	deque<int> d1; //默认构造函数
//
//	for (int i = 0; i < 10; i++) {
//
//		d1.push_back(i);
//	}
//	printDeque(d1);
//
//	deque<int> d2(d1.begin(), d1.end()); //区间构造函数
//	printDeque(d2);
//
//	deque<int> d3(d2); //拷贝构造函数
//	printDeque(d3);
//
//	deque<int> d4(10, 100); //n个elem构造函数
//	printDeque(d4);
//}
//
//int main20(){
//
//	test01();
//
//	system("pause");
//
//	return 0;
//}