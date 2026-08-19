#include<iostream>
#include<array>
using namespace std;

int main013() {
	array<long, 16> factorials;
	factorials[0] = factorials[1] = 1L;

	for (int i = 2; i < 16; i++) {
		factorials[i] = i * factorials[i - 1];
	}
	for (int i = 0; i < factorials.size(); i++) {
		cout << i << "!=" << factorials[i] << endl;
	}


	return 0;
}