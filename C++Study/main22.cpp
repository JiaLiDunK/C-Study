#include<iostream>

class Entity {
private:
	std::string m_Name;
	int m_age;
public:
	Entity(const std::string & name):m_Name(name),m_age(-1){}
	//explicit:表示需要显示调用构造函数
	//explicit
		Entity(int age):m_age(age),m_Name("Unknown"){}
};
void PrintEntity(const Entity& entity) {

}
int main22() {
	PrintEntity(22);
	PrintEntity(std::string("FUCK"));
	Entity a("fuck");
	Entity b(22);
	//隐式转换
	Entity c = 33;

	return 0;
}