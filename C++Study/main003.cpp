#include<iostream>
using namespace std;

void one();
void two();

int main003() {

	one();
	one();
	two();
	two();

	return 0;
}

void one() {
	cout << "Three blind mice\n";
}
void two() {
	cout << "See how they run\n";
}