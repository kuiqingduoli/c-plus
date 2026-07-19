#include <iostream>
using namespace std;

int main()
{
	//逻辑运算符
	 
	// 1.非 ！ 
	int a = 10;
	//在 C++中 除了0 都为真 
	cout << !a << endl;
	int b = 0;
	cout << !b << endl;
	
	//真变假，假变真
	 
	// 2.与 && (要两个条件都满足结果才为真)
	
	//同真 
	int a2 = 10;
	int b2 = 10;
	cout << (a2&&b2) <<endl;
	
	//一真一假 
	a2 = 0;
	b2 = 10;
	cout << (a2&&b2) <<endl;
	
	//同假 
	a2 = 0;
	b2 = 0;
	cout << (a2&&b2) <<endl;
	
	//同真为真，其余为假 
	
	// 3.或 || (只要一个为真结果便为真)
	
	//同真 
	int a3 = 10;
	int b3 = 10;
	cout << (a3||b3) << endl;
	
	//一真一假 
	a3 = 10;
	b3 = 0;
	cout << (a3||b3) << endl;
	
	//同假 
	a3 = 0;
	b3 = 0;
	cout << (a3||b3) << endl;
	
	//同假为假，其余为真 
	
	system("pause");
	return 0;
}
