#include<iostream>
struct CandBar {
	char name[20] = "Mocha Munch";
	double weight = 2.3;
	int caco = 350;
};
int main011() {
	using namespace std;

	CandBar snack;
	cout << snack.name << "\n" << snack.weight << "\n" << snack.caco;



	return 0;
}