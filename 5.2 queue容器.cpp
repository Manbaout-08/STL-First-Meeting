//#include <iostream>
//using namespace std;
//#include <queue>
//#include <string>
//
//class Person
//{
//public:
//
//	Person(string name, int age)
//	{
//		this->m_Name = name;
//		this->m_Age = age;
//	}
//
//	int m_Age;
//	string m_Name;
//};
//
//// queue容器 先进先出
//void test01()
//{
//	queue<Person> q;
//
//	Person p1("孙悟空", 99);
//	Person p2("猪八戒", 88);
//	Person p3("沙和尚", 77);
//	Person p4("唐僧", 66);
//
//	//入队
//	q.push(p1);
//	q.push(p2);
//	q.push(p3);
//	q.push(p4);
//
//	cout << "队列大小为： " << q.size() << endl;
//
//	while (!q.empty())
//	{
//		//队头元素
//		cout << "队头元素姓名： " << q.front().m_Name << " 年龄： " << q.front().m_Age << endl;
//		//队尾元素
//		cout << "队尾元素姓名： " << q.back().m_Name << " 年龄： " << q.back().m_Age << endl;
//		//出队
//		q.pop();
//	}
//
//	cout << "队列大小为： " << q.size() << endl;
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