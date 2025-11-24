//#include <iostream>
//using namespace std;
//#include <set>
//#include <string>
//
////Sorting a set container£¬Store custom data types
//class Person
//{
//public:
//	Person(string name, int age)
//	{
//		m_Name = name;
//		m_Age = age;
//	}
//
//	string m_Name;
//	int m_Age;
//};
//
//class comparePerson
//{
//public:
//	bool operator()(const Person& p1, const Person& p2)const
//	{
//		//Sort by age
//		return p1.m_Age < p2.m_Age;
//	}
//};
//
//void test01()
//{
//	set<Person, comparePerson> s;
//
//	//Create a Person object
//	Person p1("Áõ±¸", 24);
//	Person p2("¹ØÓğ", 28);
//	Person p3("ÕÅ·É", 25);
//	Person p4("ÕÔÔÆ", 21);
//
//	s.insert(p1);
//	s.insert(p2);
//	s.insert(p3);
//	s.insert(p4);
//
//	//Traverse set container
//	for (set<Person,comparePerson>::iterator it = s.begin(); it != s.end(); it++)
//	{
//		cout << "Name: " << it->m_Name << " Age: " << it->m_Age << endl;
//	}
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