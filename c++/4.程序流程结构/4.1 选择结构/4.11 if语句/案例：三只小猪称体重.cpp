#include <iostream>
using namespace std;

int main()

{
	//创建变量 
	int a=0;
	int b=0;
	int c=0;
	
	//用户输入 
	cout << "请输入小猪a的体重" << endl;
	cin >> a;
	cout << "请输入小猪b的体重" << endl;
	cin >> b;
	cout << "请输入小猪c的体重" << endl;
	cin >> c;
	
	cout << "小猪a的体重为" << a <<endl;
	cout << "小猪b的体重为" << b <<endl;
	cout << "小猪c的体重为" << c <<endl;
	//判断 
	if(a>b)
	{
		if(a>c)
		{
			cout << "小猪a最重" << endl;
		}else
		{
			cout << "小猪c最重" << endl;
		}
	}else
	{
		if(b>c)
		{
			cout << "小猪b最重" << endl;
		}else
		{
			cout << "小猪c最重" << endl;
		}
	}
	system("pause");
	return 0;
}
