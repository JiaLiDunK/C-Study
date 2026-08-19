#include<iostream>
#include<array>
#include<vector>
void PrintArrays(int* array) {
	for (int i = 0; i < sizeof(array)/sizeof(int); i++)
	{

	}
}
void Hello() {
	std::cout << "Hello World" << std::endl;
}
void PrintValue(int value) {
	std::cout << "Value=" << value << std::endl;
}
void ForEach(const std::vector<int>& values, void(*func)(int)) {
	for (int value : values)
		func(value);
}
namespace apple {
	void print(const std::string& text) {
		std::cout << text << std::endl;
	}
}
namespace orange {
	void print(const char* text) {
		std::string temp = text;
		std::reverse(temp.begin(), temp.end());
		std::cout << temp << std::endl;
	}
}
using namespace apple;
//using namespace orange;
int main30() {
	print("Hello");
	Hello();
	void(*wang)() = Hello;
	auto funtion = Hello;
	funtion();
	wang();
	std::vector<int> values = { 1,2,3,4,5 };
	ForEach(values, PrintValue);
	std::array<int, 5> data;
	data[0] = 1;
	data[1] = 2;
	data[2] = 3;
	data[3] = 4;
	data[4] = 5;
	//data[9] = 10;
	int dataOld[5];
	dataOld[0] = 1;
	int a = 4;
	//dataOld[a + 1] = 10;
	return 0;
}