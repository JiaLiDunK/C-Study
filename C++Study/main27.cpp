#include<iostream>
#include<vector>
struct Vector2 {
	float x, y;
};
std::ostream& operator<<(std::ostream& stream,Vector2& vector) {
	stream << vector.x << ":" << vector.y << std::endl;
	return stream;
}
int main27() {

	std::vector<Vector2> vertices;
	vertices.push_back({ 1,2 });
	vertices.push_back({ 3,4 });
	vertices.push_back({ 5,6 });
	for (int i = 0; i < vertices.size(); i++) {
		std::cout << vertices[i];
	}
	vertices.erase(vertices.begin() + 1);
	for (Vector2& e : vertices) {
		std::cout << e << std::endl;
	}

	return 0;
}