#include<iostream>

using namespace std;
int main012() {

	int min, max;
	cout << "请输入小数";
	cin >> min;
	cout << "请输入大数";
	cin >> max;
	int sum = 0;
	for (int i = min; i <= max; i++) {
		sum += i;
	}
	cout << "总数为:" << sum;

	return 0;
}