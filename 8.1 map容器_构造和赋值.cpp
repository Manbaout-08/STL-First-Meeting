//#include <iostream>
//using namespace std;
//#include <map>
//
////map container_Construction and assignment
//void Printmap(map<int, int>& m)
//{
//	for (map<int, int>::iterator it = m.begin(); it != m.end(); it++)
//	{
//		cout << "key:" << it->first << " value:" << it->second << endl;
//	}
//	cout << endl;
//}
//
//void test01()
//{
//	map<int, int> m;
//
//	m.insert(pair<int, int>(1, 10));
//	m.insert(pair<int, int>(3, 30));
//	m.insert(pair<int, int>(2, 20));
//	m.insert(pair<int, int>(4, 40));
//
//	Printmap(m);
//
//	//Copy constructor
//	map<int, int> m2(m);
//	Printmap(m2);
//
//	//Assignment operator
//	map<int, int> m3;
//	m3 = m2;
//	Printmap(m3);
//}
//
//int main()
//{
//	test01();
//
//	system("pause");
//
//	return 0;
//}