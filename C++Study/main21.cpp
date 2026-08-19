#include<iostream>
#include<string>

int main21() {

	using namespace std::string_literals;
	const char* name = "hello";

	std::string hello = "name"s+"fu";
	char* s;
	hello += "fuck you";
	hello.size();
	std::cout << hello << std::endl;
	int x = 8;
	//auto--->进行类型推断
	auto f = [=]() mutable {
		x++;
		std::cout << x << std::endl;
		};
	std::cout << x << std::endl;
	f();
	std::cin.get();
	return 0;
}