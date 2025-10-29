//#include <iostream>
//using namespace std;
//#include <vector>
//
////容器嵌套容器
//void test01()
//{
//	vector<vector<int>> v; //外层容器存放内层容器
//
//	vector<int> v1; //内层容器1
//	vector<int> v2; //内层容器2
//	vector<int> v3; //内层容器3
//	vector<int> v4; //内层容器4
//
//	//向内层容器中添加数据	
//	for (int i = 0; i < 4; i++)
//	{
//		v1.push_back(i + 1);
//		v2.push_back(i + 2);
//		v3.push_back(i + 3);
//		v4.push_back(i + 4);
//	}
//
//	//将容器插入到大容器中
//	v.push_back(v1);
//	v.push_back(v2);
//	v.push_back(v3);
//	v.push_back(v4);
//
//	//通过迭代器访问容器
//	//外层容器迭代器 it 指向内层容器 (*it)
//	for (vector<vector<int>>::iterator it = v.begin(); it != v.end(); it++)
//	{
//		//(*it)就是内层的容器
//		for (vector<int>::iterator vit = (*it).begin(); vit != (*it).end(); vit++)
//		{
//			cout << *vit << " ";
//		}
//		cout << endl;
//	}
//}
//
//int main3()
//{
//	test01();
//
//	system("pause");
//
//	return 0;
//}