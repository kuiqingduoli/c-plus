#include <iostream>
using namespace std;

int main()
{
	//选择结构 多行if语句 
	//输入考试分数，如果大于600，视为考上一本大学，在屏幕上输出 
	//如果小于600，输出未考上一本大学 
	
	//1.用户输入分数
	int score=0;
	cout << "请输入您的分数" << endl; 
	cin >> score;
	//2.打印输入的分数
	cout << "您输入的分数为" << score << endl;
	///3.判断 如果大于600，打印考上一本，否则打印未考上一本 
	if(score>600)
	{
		cout<< "恭喜您考上一本" << endl;
	}else
	{
		cout << "您未考上一本" << endl;
	}
	system("pause");
	return 0;
}
