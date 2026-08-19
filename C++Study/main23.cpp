#include<iostream>

struct Vector2 {
	float x, y;
	Vector2(float x,float y):x(x),y(y){}
	
	Vector2 Add(const Vector2& other) const {
		return Vector2(x + other.x,y+other.y);
	}
	Vector2 Multiply(const Vector2& other) const {
		return Vector2(x * other.x, y * other.y);
	}
	//运算符及其重载
	//operator：运算符重载
	Vector2 operator+(const Vector2& other) {
		return Vector2(x + other.x, y + other.y);
	}
	Vector2 operator*(const Vector2& other) const {
		return Vector2(x * other.x, y * other.y);
	}
	bool operator==(const Vector2& other) const {
		return other.x == x && other.y == y;
	}
};
std::ostream& operator<<(std::ostream& stream, const Vector2& other) {
	stream << other.x << "," << other.y;
	return stream;
}

int main23() {
	Vector2 posititon(4.0, 4.0);
	Vector2 speed(0.5, 0.5);
	Vector2 powerup(1.5, 1.5);
	Vector2 result1 = posititon.Add(speed.Multiply(powerup));
	Vector2 result2 = posititon + speed * powerup;
	std::cout << result2 << result1;
	return 0;
}