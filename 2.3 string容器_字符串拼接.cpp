//#include <iostream>
//using namespace std;
//#include <string>
//
////字符串拼接
///*
//- string& operator+=(const char* s); //重载+=操作符
//- string& operator+=(const char c); //重载+=操作符
//- string& operator+=(const string& s); //重载+=操作符
//- string& append(const char* s); //把字符串s连接到当前字符串结尾
//- string& append(const char* s, int n); //把字符串s的前n个字符连接到当前字符串结尾
//- string& append(const string& s); //把字符串s连接到当前字符串结尾
//- string& append(int n, char c); //用n个字符c连接到当前字符串结尾
//*/
//
//void test01()
//{
//	string str1 = "我";
//
//	str1 += "爱玩游戏";
//
//	cout << "str1 = " << str1 << endl;
//
//	str1 += ';';
//
//	cout << "str1 = " << str1 << endl;
//
//	string str2 = "LOL DNF";
//
//	str1 += str2;
//	cout << "str1 = " << str1 << endl;
//
//	string str3 = "I ";
//	str3.append("love ");
//	cout << "str3 = " << str3 << endl;
//
//	str3.append("game abcde", 5);
//	cout << "str3 = " << str3 << endl;
//
//	str3.append(str2);
//	//I LOVE game LOL DNF
//	cout << "str3 = " << str3 << endl;
//
//	//str3.append(str2, 0, 3); //只截取str2的前三个字符
//	str3.append(str2, 4, 3); //只截取str2的第4个开始的3个字符
//	//I LOVE game LOL DNF LOL
//	cout << "str3 = " << str3 << endl;
//}
//
//int main6()
//{
//	test01();
//
//	system("pause");
//	
//	return 0;
//}