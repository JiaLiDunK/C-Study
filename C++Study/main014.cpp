#include<iostream>
using namespace std;

int main014() {

	int number;
	int sum = 0;
	cin >> number;
	while (number != 0) {
		sum += number;
		cin >> number;
	}
	cout << "ÀÛ¼ÆºÍÎª: " << sum;

	return 0;
}