//#include <iostream>
//using namespace std;
//#include <map>
//
////map container_Size and swap
//
//void Printmap(map<int, int>& m)
//{
//	for (map<int, int>::iterator it = m.begin(); it != m.end(); it++)
//	{
//		cout << "key:" << it->first << " value:" << it->second << endl;
//	}
//	cout << endl;
//}
//
////size
//void test01()
//{
//	map<int, int> m;
//	m.insert(pair<int, int>(1, 10));
//	m.insert(pair<int, int>(3, 30));
//	m.insert(pair<int, int>(2, 20));
//
//	if (m.empty())
//	{
//		cout << "m is empty!" << endl;
//	}
//	else
//	{
//		cout << "m is not empty!" << endl;
//		cout << "m size = " << m.size() << endl;
//	}
//
//}
//
////swap
//void test02()
//{
//	map<int, int> m;
//	m.insert(pair<int, int>(1, 10));
//	m.insert(pair<int, int>(3, 30));
//	m.insert(pair<int, int>(2, 20));
//
//	map<int, int> m2;
//	m2.insert(pair<int, int>(4, 100));
//	m2.insert(pair<int, int>(5, 300));
//	m2.insert(pair<int, int>(6, 200));
//
//	cout << "Before exchange:" << endl;
//	Printmap(m);
//	Printmap(m2);
//
//	cout << "After swapping:" << endl;
//	m.swap(m2);
//	Printmap(m);
//	Printmap(m2);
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