#include<iostream>
class Base {
public:
	Base(){ std::cout << "Base创建完" << std::endl; }
	//虚析构函数
	virtual ~Base() { std::cout << "Base销毁完" << std::endl; }
};
class Derived:public Base {
public:
	Derived() { std::cout << "Derived创建完" << std::endl; }
	~Derived() { std::cout << "Derived销毁完" << std::endl; }
};


int main32() {
	Base* base = new Base();
	delete base;
	std::cout << "----------" << std::endl;
	Derived* derived = new Derived();
	delete derived;
	std::cout << "----------" << std::endl;
	Base* derivedBase = new Derived();
	delete derivedBase;
	int a = 50;
	double value = a;
	std::cout << value << std::endl;
	struct Union
	{
		union {
			float a;
			int b;
		};
	};
	Union u;
	u.a = 9;
	std::cout << u.a << "," << u.b << std::endl;
	std::cin.get();
	return 0;
}