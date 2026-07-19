#include <iostream>
using namespace std;

int main()
{
	//整形
	//1.短整型(占2字节)
	short num1 = 10;
	//2.整形(占4字节)
	int num2 = 10;
	//3.长整型(Windows为 4字节，Linux为 4字节(32位),8字节(64位))
	long num3 = 10;
	//4.长长整型(占8字节)
	long long num4 = 10;
	cout << "num1 = " << num1 << endl;
	cout << "num2 = " << num2 << endl;
	cout << "num3 = " << num3 << endl;
	cout << "num4 = " << num4 << endl;

	system("pause");
	return 0;
}

