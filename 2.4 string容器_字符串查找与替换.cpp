//#include <iostream>
//using namespace std;
//#include <string>
//
////字符串查找与替换
//
////1、查找
//void test01()
//{
//	string str1 = "abcdefg";
//
//	int pos = str1.find("de");
//
//	if(pos == -1)
//	{
//		cout<<"未找到子串"<<endl;
//	}
//	else
//	{
//		cout << "pos = " << pos << endl;
//	}
//	
//	//rfind从右侧开始查找
//	pos = str1.rfind("de");
//
//	cout << "pos = " << pos << endl;
//}
//
////2、替换
//void test02()
//{
//	string str1 = "abcdefgde";
//
//	//从位置1开始，替换4个字符为"1111"
//	str1.replace(1, 3, "1111");
//
//	cout << "替换后str1 = " << str1 << endl;
//}
//
//
//int main7()
//{
//	//test01();
//	test02();
//
//	system("pause");
//
//	return 0;
//}