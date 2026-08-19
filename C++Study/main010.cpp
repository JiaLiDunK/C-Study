#include<iostream>
struct CandBar {
	char name[20];
	double weight;
	int caco;
};
int main010() {
	using namespace std;

	CandBar snack = {
		"Mocha Munch",
		2.3,
		350
	};
	cout << snack.name << "\n" << snack.weight << "\n" << snack.caco;



	return 0;
}