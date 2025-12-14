#include <iostream>
using namespace std;
#include <string>
#include <vector>
#include <map>
#include <ctime>

/*
- 公司今天招聘了10个员工（ABCDEFGHIJ），10名员工进入公司之后，需要指派员工在那个部门工作
- 员工信息有：姓名 工资组成；部门分为：策划、美术、研发
- 随机给10名员工分配部门和工资
- 通过multimap进行信息的插入 key(部门编号) value(员工)
- 分部门显示员工信息
*/

#define Planning 0
#define Art 1
#define Development 2

class Worker
{
public:
	string m_Name;
	int m_Salary;
};

void createWorker(vector<Worker>&v)
{
	string nameSeed = "ABCDEFGHIJ";
	for (int i = 0; i < 10; i++)
	{
		Worker worker;
		worker.m_Name = "employee";
		worker.m_Name += nameSeed[i];

		worker.m_Salary = rand() % 10000 + 10000; //10000 ~ 19999
		//Put employee into the container
		v.push_back(worker);
	}
}

//Employee Grouping
void getGroup(vector<Worker>& v, multimap<int, Worker>& m)
{
	for (vector<Worker>::iterator it = v.begin(); it != v.end(); it++)
	{
		//Generate randomly department number
		int deptId = rand() % 3; //0 1 2
		
		//Insert the employee into the group
		//Key department number  value specific employee
		m.insert(make_pair(deptId, *it));
	}
}

void showWorkerByGroup(multimap<int, Worker>& m)
{
	//Planning department
	cout << "Planning Department: " << endl;

	multimap<int, Worker>::iterator pos = m.find(Planning);
	int count = m.count(Planning); //Count the exact number of people
	int index = 0;
	for (; pos != m.end() && index < count; pos++, index++)
	{
		cout << "Name: " << pos->second.m_Name << " Salary: " << pos->second.m_Salary << endl;
	}
	//for (; pos != m.end() && pos->first == Planning; pos++)
	//{
	//	cout << "Name: " << pos->second.m_Name << " Salary: " << pos->second.m_Salary << endl;
	//}

	//Art department
	cout << "-----------------------------" << endl;
	cout << "Art Department: " << endl;
	pos = m.find(Art);
	count = m.count(Art); //Count the exact number of people
	index = 0;
	for (; pos != m.end() && index < count; pos++, index++)
	{
		cout << "Name: " << pos->second.m_Name << " Salary: " << pos->second.m_Salary << endl;
	}
	//for (; pos != m.end() && pos->first == Art; pos++)
	//{
	//	cout << "Name: " << pos->second.m_Name << " Salary: " << pos->second.m_Salary << endl;
	//}

	//Development department
	cout << "-----------------------------" << endl;
	cout << "Development Department: " << endl;
	pos = m.find(Development);
	count = m.count(Development); //Count the exact number of people
	index = 0;
	for (; pos != m.end() && index < count; pos++, index++)
	{
		cout << "Name: " << pos->second.m_Name << " Salary: " << pos->second.m_Salary << endl;
	}
	//for (; pos != m.end() && pos->first == Development; pos++)
	//{
	//	cout << "Name: " << pos->second.m_Name << " Salary: " << pos->second.m_Salary << endl;
	//}
}

int main()
{
	srand((unsigned int)time(NULL));

	//1、create employee information
	vector<Worker> vWorker;
	createWorker(vWorker);
	
	//2、Employee Grouping
	multimap<int, Worker> mWorker; //key department number  value employee
	getGroup(vWorker, mWorker);

	//3、Display employee information by department
	showWorkerByGroup(mWorker);

	//Test
	//for (vector<Worker>::iterator it = vWorker.begin(); it != vWorker.end(); it++)
	//{
	//	cout << "name： " << it->m_Name << " salary： " << it->m_Salary << endl;
	//}

	system("pause");

	return 0;
}