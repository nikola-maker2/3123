#include "Man.h"
#include <iostream>

Man::Man(const char* name, int age, int pay)
{
	
	strcpy_s(this->name, 50, name);
	this->age = age;
	this->pay = pay;
	std::cout << "constructor parametr\n";
}
Man::Man() { 
	name[0] = '\0';
	age = 0;
	pay = 0;
	std::cout << "empty constructor\n";
}
Man::~Man()
{
	std::cout << "destructor\n";
}
void Man::print()
{
	std::cout << name << " " << age << " " << pay << "\n";
}
bool Man::compMan(Man b)
{
	return this->pay > b.pay;
}
bool Man::operator > (Man b)
{
	return this->pay > b.pay;
}
bool Man::operator < (Man g)
{
	return this->age < g.age;
}
bool Man::operator>(Man c)
{
	return strcmp(this->name, c.name) > 0;
}