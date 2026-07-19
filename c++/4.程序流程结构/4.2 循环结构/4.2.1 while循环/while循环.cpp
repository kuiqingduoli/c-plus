#include <iostream>
using namespace std;

int main()
{
	//while循环
	//在屏幕中打印 0~9这十个数字 
	int i=0;
	//while()中写入循环条件
	//注意事项：在写循环时一定要避免死循环 
	while(i<10)
	{
		cout << i << endl;
		i++;
	}
	system("pause");
	return 0;
}
