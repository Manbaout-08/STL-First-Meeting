//#include <iostream>
//using namespace std;
//#include <list>
//#include <string>
//
//// list容器 排序案例
//
//class Person
//{
//public:
//	Person(int age, string name, int height)
//	{
//		this->m_Age = age;
//		this->m_Name = name;
//		this->m_Height = height;
//	}
//
//	int m_Age;
//
//	string m_Name;
//
//	int m_Height;
//};
//
////重载小于号 运算符
//bool ComparePerson(Person& p1, Person& p2)
//{
//	//排序规则
//	if (p1.m_Name == p2.m_Name)
//	{
//		//如果姓名相同 按照身高降序
//		return p1.m_Height > p2.m_Height;
//	}
//	else 
//	{
//		//按照年龄升序
//		return p1.m_Age < p2.m_Age;
//	}	
//}
//
//void test01()
//{
//	list<Person> L;
//
//	//创建人物对象
//	Person p1(10, "张三", 170);
//	Person p2(20, "李四", 280);
//	Person p3(15, "王五", 190);
//	Person p4(25, "赵六", 160);
//	Person p5(18, "赵六", 175);
//
//	L.push_back(p1);
//	L.push_back(p2);
//	L.push_back(p3);
//	L.push_back(p4);
//	L.push_back(p5);
//
//	cout << "排序前： " << endl;
//
//	//遍历容器
//	for (list<Person>::iterator it = L.begin(); it != L.end(); it++)
//	{
//		cout << "姓名：" << it->m_Name << " 年龄：" << it->m_Age << " 身高：" << it->m_Height << endl;
//	}
//
//	//排序
//	cout << "------------------------" << endl;
//	cout << "排序后： " << endl;
//
//	//调用sort算法 进行排序
//	L.sort(ComparePerson);
//
//	//遍历容器
//	for (list<Person>::iterator it = L.begin(); it != L.end(); it++)
//	{
//		cout << "姓名：" << it->m_Name << " 年龄：" << it->m_Age << " 身高：" << it->m_Height << endl;
//	}
//
//	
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