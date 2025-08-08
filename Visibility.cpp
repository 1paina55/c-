//可见性是一个属于面向对象的概念，它指的是类的某些成员或方法实际上有多可见
//可见性是指 谁能看到它们 谁能调用它们 谁能使用它们 
//可见性对程序实际运行方式完全没有影响 对程序性能或类似的东西也没有影响
//c++中有三个基础的可见性修饰符：private protected
#include <iostream>
#include <string>

class Entity
{
private:
	int X, Y;
	void print(){}
public:
	Entity() {
		X = 0;
	}
};

class Player : public Entity
{

};

int main() {
	std::cin.get();
}
//protected 关键字
//该类里的成员或者函数在子类可以访问，但是非子类则不行