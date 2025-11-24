//#include <iostream>
//using namespace std;
//#include <map>
//
////map container_Insert and delete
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
//void test01()
//{
//	map<int, int> m;
//
//	// Insert
//	// The first kind
//	m.insert(pair<int, int>(1, 10));
//
//	// The second kind
//	m.insert(make_pair(2, 20));
//
//	// The third kind
//	m.insert(map<int, int>::value_type(3, 30));
//
//	// The fourth kind (C++11)
//	m[4] = 40;
//
//	// [] insertion is not recommended£¬Usage You can the Key to access the value
//	//cout << m[5] << endl;
//
//	Printmap(m);
//
//	// Delete
//	m.erase(m.begin());
//	Printmap(m);
//
//	m.erase(3); //Delete by Key
//	Printmap(m);
//
//	// Clear all
//	//m.erase(m.begin(), m.end());
//	m.clear();
//	Printmap(m);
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