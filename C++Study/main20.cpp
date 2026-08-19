#include<iostream>
int main20() {
	
	int arr[5];
	for (int i = 0; i < 5; i++) {
		arr[i] = 2;
	}
	int* another = new int[5];
	for (int i = 0; i < 5; i++) {
		arr[i] = 2;
	}
	delete[] another;
	std::cin.get();
	return 0;
}