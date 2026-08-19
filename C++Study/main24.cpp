#include<iostream>
#include<memory>
class Entity {
public:
	int x, y;
	Entity(int x, int y)
	{
		this->x = x;
		this->y = y;
		//PrintEntity(this);
	}
	int GetX() const {
		return x;
	}
};
class Entitys1 {
public:
	Entitys1() {
		std::cout << "创建" << std::endl;
	}
	~Entitys1() {
		std::cout << "销毁" << std::endl;
	}
	void Print() {
		std::cout << "打印" << std::endl;
	}
};
int main24() {
	{
		std::shared_ptr<Entitys1> e0;

		{
			std::unique_ptr<Entitys1> entity = std::make_unique<Entitys1>();
			std::shared_ptr<Entitys1> sharedEntity = std::make_shared<Entitys1>();
			e0 = sharedEntity;
			entity->Print();
		}
	}
	return 0;
}