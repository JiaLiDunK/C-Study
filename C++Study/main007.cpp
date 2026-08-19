#include<iostream>
using namespace std;
void time(int hour, int minute);

int main007() {

	int hour, minute;
	cout << "请输入小时:";
	cin >> hour;
	cout << "请输入分钟:";
	cin >> minute;
	time(hour, minute);

	return 0;
}

void time(int hour, int minute) {
	cout << "Time:  " << hour << ":" << minute;
}
