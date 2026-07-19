#include <iostream>
using namespace std;

int main()
{
	/*
	 *提示用户输入一个高考分数，根据分数做出如下判断
	 *分数如果大于600视为考上一本。大于500考上二本，大于400考上三本，其余视为未考上本科 
	 *一本分数中，如果大于700，考入北大，大于650，考入清华，大于600考入人大
	 */
	 
	//1.用户输入分数
	int score = 0;
	cout << "请输入您的分数" << endl;
	cin >> score;
	//2.打印分数
	cout << "您输入的分数为" << score <<endl; 
	//3.判断	 
	if(score>600)
	{
		cout << "恭喜您考上了一本大学" << endl; 
		if(score>700)
		{
			cout << "您考入的学校为北大" << endl;
		}else if(score>650)
		{
			cout << "您考入的学校为清华" << endl;
		}else
		{
			cout << "您考入的学校为人大" << endl;
		}
	}else if(score>500)
	{
		cout << "恭喜您考上了二本大学" << endl; 
	}else if(score>400)
	{
		cout << "恭喜您考上了三本大学" << endl; 
	}else
	{
		cout << "很遗憾您未考上本科大学" << endl; 
	}
	system("pause");
	return 0;
}
