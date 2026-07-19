#include <iostream>
using namespace std;
//time系统时间头文件包含 
#include <ctime>

int main()
{
	//添加随机数种子 利用当前系统时间生成随机数，防止每次随机数一样 
	srand((unsigned int)time(NULL));
	
	//1.系统生成随机数
	int num=rand()%100+1; //rand()%100+1生成 0+1 ~ 99+1的随机数 
	//cout << num << endl;
	//2.玩家进行猜测
	int val=0;
	//3.判断玩家的猜测
	while(1)
	{
		cin>>val;
		//猜错 提示猜的结果 过大或者过小 重新返回第2步 
		if(val>num)
		{
			cout << "猜大了" << endl;
		}else if(val<num)
		{
			cout << "猜小了" << endl;
		}else
		{
			cout << "猜对了" << endl;
			break;//猜对 退出游戏
		}
	}
	system("pause");
	return 0;
}
