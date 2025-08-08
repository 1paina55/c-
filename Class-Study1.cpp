#include<iostream>
#define LOG(x) std::cout<<x<<std::endl

class Player
{
public:
	int x, y;
	int speed;

	void Move(int xa, int ya) {
		x += xa * speed;
		y += ya * speed;
	}
};

struct Vec2
{
	float x, y;

	void Add(const Vec2& other) {
		x += other.x;
		y += other.y;
	}
};

int main() {
	Player player;
	player.Move(1, -1);
	Vec2 a = { 1.0f, 2.0f };  // ��ʼ���� (1, 2)
	Vec2 b = { 3.0f, 4.0f };  // ��һ������ (3, 4)
	a.Add(b);
	LOG(a.x);


	std::cin.get();
}  