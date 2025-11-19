//#include <iostream>
//using namespace std;
//#include <list>
//
//// listÈİÆ÷ É¾³ıÓë²åÈë
//void PrintList(const list<int>& L)
//{
//	for (list<int>::const_iterator it = L.begin(); it != L.end(); it++)
//	{
//		cout << *it << " ";
//	}
//	cout << endl;
//}
//
//void test01()
//{
//	list<int> L;
//
//	//Î²²å
//	L.push_back(10);
//	L.push_back(20);
//	L.push_back(30);
//
//	//Í·²å
//	L.push_front(100);
//	L.push_front(200);
//	L.push_front(300);
//
//	PrintList(L);
//
//	//Î²É¾
//	L.pop_back();
//
//	//Í·É¾
//	L.pop_front();
//	PrintList(L);
//
//	//²åÈë
//	list<int>::iterator it = L.begin();
//	L.insert(++it, 1000);
//	PrintList(L);
//
//	//É¾³ı
//	it = L.begin();
//	L.erase(++it);
//	PrintList(L);
//
//	//ÒÆ³ı
//	L.push_back(10000);
//	L.push_back(10000);
//	L.push_back(10000);
//	L.push_back(10000);
//
//	PrintList(L);
//	L.remove(10000);
//	PrintList(L);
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