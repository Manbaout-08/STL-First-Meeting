//#include <iostream>
//using namespace std;
//#include <string>
//
////字符串的子串操作
//void test01()
//{
//	string str = "abcdefg";
//	//获取子串
//	string subStr = str.substr(1, 3); //从位置1开始，截取3个字符
//	cout << "subStr = " << subStr << endl; //bcd
//}
//
////实用操作
//void test02()
//{
//	string email = "zhangsan@sina.com";
//
//	//从邮件地址中提取用户名和域名
//
//	int pos = email.find('@');
//
//	string name = email.substr(0, pos); //用户名
//
//	cout << "name = " << name << endl;
//
//	string domain = email.substr(pos + 1); //域名
//
//	cout << "domain = " << domain << endl;
//}
//
//int main10()
//{
//	test01();
//	test02();
//
//	system("pause");
//
//	return 0;
//}