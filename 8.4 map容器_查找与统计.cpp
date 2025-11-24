//#include <iostream>
//using namespace std;
//#include <map>
//
////map container_Find and count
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
//	m.insert(pair<int, int>(3, 40));
//
//	map<int, int>::iterator pos = m.find(3);
//
//	if (pos != m.end())
//	{
//		cout << "Found element: key = " << pos->first << " value = " << pos->second << endl;
//	}
//	else
//	{
//		cout << "Element not found" << endl;
//	}
//
//	//count
//	//A map does not allow inserting duplicate key elements£¬In terms of count statistics	The result is either 0 or 1.
//	// The count statistic of a multimap may be greater than 1
//	int num = m.count(3);
//	cout << "num = " << num << endl;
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