//#include <iostream>
//#include <string>
//#include <vector>
//using namespace std;
//
////string赋值操作
///*
//- string& operator=(const char* s); //char*类型字符串赋值给当前的字符串
//- string& operator=(const string& s); //把字符串str赋值给当前的字符串
//- string& operator=(char c); //字符赋值给当前的字符串
//- string& assign(const char* s); //char*类型字符串赋值给当前的字符串
//- string& assign(const char* s, int n); //把字符串s的前n个字符赋值给当前的字符串
//- string& assign(const string& s); //把字符串str赋值给当前的字符串
//- string& assign(int n, char c); //用n个字符c赋值给当前的字符串
//*/
//
//void test01()
//{
//	string str1;
//	str1 = "hello world"; //char*类型字符串赋值给当前的字符串
//	cout << "str1 = " << str1 << endl;
//
//	string str2;
//	str2 = str1; //把字符串str赋值给当前的字符串
//	cout << "str2 = " << str2 << endl;
//
//	string str3;
//	str3 = 'a'; //字符赋值给当前的字符串
//	cout << "str3 = " << str3 << endl;
//
//	string str4;
//	str4.assign("hello c++"); //char*类型字符串赋值给当前的字符串
//	cout << "str4 = " << str4 << endl;
//
//	string str5;
//	str5.assign("hello python", 5); //把字符串s的前n个字符赋值给当前的字符串
//	cout << "str5 = " << str5 << endl;
//
//	string str6;
//	str6.assign(str4); //把字符串str赋值给当前的字符串
//	cout << "str6 = " << str6 << endl;
//
//	string str7;
//	str7.assign(10, 'b'); //用n个字符c赋值给当前的字符串
//	cout << "str7 = " << str7 << endl;
//
//}
//
//int main5()
//{
//	test01();
//
//	system("pause");
//
//	return 0;
//}