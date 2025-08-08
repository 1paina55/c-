//纯虚函数允许我们在基类定义一个没有实现的函数，然后强制子类去实现该函数
//创建一个类，只有未实现的方法组成，然后强制子类去实现他们，这通常被叫做接口（interface）
//类中的接口只包含未实现的方法，称为模板
//接口实际上并不包含方法实现，我们实际上不可能实例化那个类
#include <iostream>
#include <string>

class Printable {
public:
	virtual std::string GetClassName() = 0;
};

class Entity : public Printable
{
public:
//	virtual std::string GetName() = 0; 
	virtual std::string GetName() { return "Entity"; }
	std::string GetClassName() override{ return "Entity"; }//纯虚函数，意味着必须在子类上实现
};

class Player : public Entity
{
private:
	std::string m_Name;
public:
	Player(const std::string& name)
		: m_Name(name) {}
//只有再实现了所有这些纯虚函数之后，才能够实例化
	std::string GetName() override { return m_Name; }//注释掉这个实现，则Entity*e = new Player(“”)也不能实现
	std::string GetClassName() override { return "Player"; }
};
//纯虚函数必须被实现，才能创建这个类的实例
void PrintName(Entity* entity){
	std::cout << entity->GetName() << std::endl;
}

class A : public Printable{
public:
	std::string GetClassName() override { return "A"; }
};

void Print(Printable* obj)
{
	std::cout << obj->GetClassName() << std::endl;
}

int main() {
	Entity* e = new Entity();//不再具有实例化Entity类的能力，必须给它一个子类来实现这个函数
//	Entity* e = new Player("");//通过子类实现纯虚函数
	//PrintName(e);
	Player* p = new Player("Lrn");
	//PrintName(p);
	Entity* entity = p;
	//std::cout << entity->GetName() << std::endl;
	Print(e);
	Print(p);
	Print(new A());
	std::cin.get();
}

//纯虚函数的子类都必须实现该函数