#include<iostream>
#include<cstring>
using namespace std;

int main009() {

	char firstName[20];
	char lastName[20];

	cout << "请输入你的姓:";
	cin.getline(firstName, 20);
	cout << "请输入你的名:";
	cin.getline(lastName, 20);

	cout << firstName << ", " << lastName;


	return 0;
}