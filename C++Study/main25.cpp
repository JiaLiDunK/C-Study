#include<iostream>
#include<string>
struct Vector2 {
	float x, y;
};
class Strings {
private:
	char* m_Buffer;
	unsigned int m_Size;
public:
	Strings(const char* string) {
		m_Size = strlen(string);
		m_Buffer = new char[m_Size+1];
		memcpy(m_Buffer, string, m_Size+1);
	}
	Strings(const Strings& other) :m_Size(other.m_Size)
	{
		m_Buffer = new char[m_Size + 1];
		memcpy(m_Buffer, other.m_Buffer, m_Size + 1);
	}
	~Strings(){
		delete m_Buffer;
	}
	friend std::ostream& operator<<(std::ostream& stream, const Strings& string);
};
std::ostream& operator<<(std::ostream& stream, const Strings& string) {
	stream << string.m_Buffer;
	return stream;
}
int main25() {
	Strings string = "Hello";
	Strings sencod = string;
	std::cout << string << std::endl;
	std::cout << sencod << std::endl;
	return 0;
}