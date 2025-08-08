//继承允许我们有一个互相关联的层次结构
//允许我们有一个包含公共功能的基类，允许我们从那个（基）类中分离出来，从最初的父类中创建子类
//可以帮助我们避免代码重复
//例如我们可以把类之间的所有公共功能放在一个父类中，然后从基类 （父类）中创建（派生）一些类，稍微改变功能，或者引入全新的功能
//继承给我们提供了一种方式，将这些公共代码放到基类中
#include <iostream>

class Entity {
public:
	float X, Y;

	void Move(float xa, float ya) {
		X += xa;
		Y += ya;
	}
};

class Player : public Entity{//冒号后加public+Entity，使Player成为了Entity的子类
public:                      //现在Player拥有Entity拥有的所有成员
	const char* Name;
//	float X, Y;              //成为entity的子类之后，所有重复的东西都可以去掉
//                           //Player类不止是player，同时也是Entity
//	void Move(float xa, float ya) {
//		X += xa;
//		Y += ya;
//	}

	void PrintName() {
		std::cout << Name << std::endl;
	}
};


int main()
{
	std::cout<< sizeof(Entity) << std::endl;
	std::cout << sizeof(Player) << std::endl;
	Player player;
	player.Move(5, 5);
	std::cin.get();
}
// 多态是一个单一类型，但有多个类型的意思