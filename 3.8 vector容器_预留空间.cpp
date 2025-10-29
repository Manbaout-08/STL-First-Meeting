//#include <iostream>
//using namespace std;
//#include <vector>
//
////vector容器_预留空间
//void test01()
//{
//	vector<int> v1;
//	//预留空间
//	v1.reserve(100000);
//	int num = 0;//记录开辟内存次数
//	int* p = NULL;
//	for (int i = 0; i < 100000; i++)
//	{
//		v1.push_back(i);
//		if (p != &v1[0])//地址发生变化，说明开辟了新的内存
//		{
//			p = &v1[0];
//			num++;
//		}
//	}
//	cout << "num = " << num << endl;
//}
//
//int main19(){
//
//	test01();
//
//	system("pause");
//
//	return 0; 
//}