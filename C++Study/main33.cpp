#include<iostream>
#include<memory>
#include<tuple>

std::tuple<std::string ,int> CreatePerson() {
	return { "Hello",24 };
}

int main() {
	auto person = CreatePerson();
	std::string& name = std::get<0>(person);
	int age = std::get<1>(person);
	std::tie(name, age) = CreatePerson();
	//结构化绑定
	auto [name, age] = CreatePerson();
	return 0;
}