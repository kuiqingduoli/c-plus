#include <iostream>
using namespace std;

int main()
{
	//可以用sizeof求出数据类型占用类型大小
	//语法：sizeof(数据类型/变量)
	
	short num1=10;
	cout << "short占用内存空间为: " << sizeof(short) << endl;
	cout << "num1占用内存空间为: " << sizeof(num1) << endl;
	
	int num2=10;
	cout << "int占用内存空间为: " << sizeof(int) << endl;
	cout << "num2占用内存空间为: " << sizeof(num2) << endl;
	
	long num3=10;
	cout << "long占用内存空间为: " << sizeof(long) << endl;
	cout << "num3占用内存空间为: " << sizeof(num3) << endl;
	
	long long num4=10;
	cout << "long long占用内存空间为: " << sizeof(long long) << endl;
	cout << "num4占用内存空间为: " << sizeof(num4) << endl;
	
	//整形大小比较
	//short < int <= long <long long 
	
	system("pause");
	return 0;
}
