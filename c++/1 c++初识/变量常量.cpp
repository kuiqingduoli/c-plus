#include <iostream>
using namespace std;

//常量的定义方式
//1.#define 宏常量
//2.const修饰的变量

//标识符（变量、常量）命名规则
//1.标识符不可以是关键字
//2.标识符是由字母、数字、下划线构成
//3.标识符第一个字符只能是字母或者下划线
//4.标识符是区分大小写的


//1.#define 宏常量
#define Day 7

int main()
{
	//输出hello world
	cout << "hello world" << endl;
	//c:printf("hello world");
	
	//创建变量
	int a = 10;
	//输出变量
	cout << "a = " << a << endl;
	//c:printf("a=%d",a);

	//输出宏常量
	//不能修改常量的值，否则会报错，如Day = 14;
	cout << "一周有 " << Day <<" 天"<< endl;

	//2.const修饰的变量
	const int month = 12;
	//month = 24; //错误，const修饰的变量也是常量，不能修改
	cout << "一年有 " << month << " 个月" << endl;

	system("pause");
	return 0;
}
