#include<iostream>
#include<string>
enum Example :unsigned char
{
	A=0, B, C
};

class Entitys {
public:
	int x, y;
	void Print() {
		std::cout << x << ":" << y << std::endl;
	}
	//构造函数
	Entitys() {
		std::cout << "创建实体类" << std::endl;
		x = 0.0f;
		y = 0.0f;
	}
	Entitys(int x1,int y1) {
		std::cout << "创建实体类" << std::endl;
		x = x1;
		y = y1;
	}
	//析构函数
	~Entitys(){
		std::cout << "清理实体类" << std::endl;
	}
};
class DemoOne {
public:
	//标记成虚函数
	 virtual std::string GetName() {
		return "DemoOne";
	}
	//虚函数接口
	 virtual std::string GetDemoOne() = 0;

};
class DemoTwo :public DemoOne
{
private:
	std::string m_Name;
public:
	DemoTwo(const std::string& name):m_Name(name) {}
	//重写
	std::string  GetName() override { return m_Name; }
	//实现
	std::string  GetDemoOne() override { return m_Name; }
};

void Functions() {
	Entitys e(1, 2);
	e.Print();
}
void Prints(DemoOne* e) {
	std::cout << e->GetName() << std::endl;
}
int main19() {
	Example value = A;
	//Example value = 1;
	Functions();
	//DemoOne* d = new DemoOne();
	//std::cout << d->GetName() << std::endl;
	DemoTwo* e = new DemoTwo("Hello");
	std::cout << e->GetName() << std::endl;
	//Prints(d);
	Prints(e);
	std::cin.get();
	return 0;
}