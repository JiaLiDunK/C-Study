#include<iostream>
using namespace std;
int main005() {

	double she, hua;
	cout << "请输入摄氏温度:";
	cin >> she;
	hua = she * 1.8 + 32;
	cout << she << "摄氏度转化成华氏摄氏度为:" << hua;

	return 0;
}