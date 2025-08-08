#include<iostream>

void Function() {
	static int i = 0;
	i++;
	std::cout << i << std::endl;
}
int main() {
	Function();
	Function();
	int i = 10;
	Function();
	Function();
	Function();
	std::cout << i << std::endl;
}