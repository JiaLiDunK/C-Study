#include<iostream>
class Entity {
public:
	void Print() const { std::cout << "Hello" << std::endl; }
};
class ScopedPtr {
private:
	Entity* m_Object;
public:
	ScopedPtr(Entity* e) :m_Object(e) {

	}
	~ScopedPtr() {
		delete m_Object;
	}
	Entity* operator-> () const {
		std::cout << "这里逆向引用了" << std::endl;
		return m_Object;
	}
};
int main26() {
	Entity e;
	e.Print();
	Entity* ptr = &e;
	(*ptr).Print();
	ptr->Print();

	ScopedPtr scoped = new Entity();
	scoped->Print();
	return 0;
}