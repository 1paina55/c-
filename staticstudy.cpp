#include<iostream>

struct Entity
{
	static int x, y;
	static void Print() {
		std::cout << x << "," << y << std::endl;
	}
};



int main()
{
	Entity e;
	e.x = 2;
	e.y = 3;

	Entity e1;
	e1.x = 5;//相当于在名为Entity的命名空间中创建了两个变量 实际上并不属于类
	e1.y = 8;//不参与分配，相当于是在修改相同的变量

	Entity::Print();
	Entity::Print();

	std::cin.get();
}