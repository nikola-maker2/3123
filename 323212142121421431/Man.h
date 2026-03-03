#pragma once

class Man
{
public:
	char name[50];
	int age;
	int pay;
	Man(const char*, int, int);
	Man();
	~Man();
	void print();
	bool compMan(Man b);
	bool operator > (Man b);
	bool operator < (Man g);
	bool operator < (Man c);
};

