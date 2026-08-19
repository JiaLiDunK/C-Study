#include<iostream>
#include<vector>
#include"GLFW/glfw3.h"
struct Vector2 {
	float x, y;
	Vector2(int x, int y) :x(x), y(y) {

	}
	Vector2(const Vector2& vector2):x(vector2.x),y(vector2.y){
		std::cout << "½øÐÐÇ³²ã¸´ÖÆ" << std::endl;
	}
};
int main28() {

	std::vector<Vector2> vertices;
	/*vertices.push_back({ 1,2 });
	vertices.push_back({ 3,4 });
	vertices.push_back({ 5,6 });*/
	vertices.push_back(Vector2( 1,2 ));
	vertices.push_back(Vector2( 3,4 ));
	vertices.push_back(Vector2( 5,6 ));
	int a = glfwInit();
	std::cin.get();
	return 0;
}