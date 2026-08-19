#include<iostream>
#include<string>

//Ä£°å
template<typename T>
void Print(T value) {
	std::cout << value << std::endl;
}
template<typename T,int N>
class Array {
private:
	T m_Array[N];
public:
	int GetSize()const { return N; }
};

int main29() {

	Print(5);
	Print("Hello");
	Array<int,10> arr;
	std::cout << arr.GetSize() << ":" << sizeof(arr) << std::endl;
	std::cin.get();
	return 0;
}