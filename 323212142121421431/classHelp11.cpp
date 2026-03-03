
#include <iostream>
#include "Man.h"
#include <string.h>
bool compInt(int a, int b) { return a > b;}
bool compMan(Man a, Man b)
{
    return a.pay > b.pay;
}

int main()
{
    Man student("Vacya", 19, 3300);
    Man student1("Koly", 19, 0);

    //bool b = student.compMan(student1);
    bool b = student > student1;
    std::cout << "\n compMan" << b << "\n";
  /*  int a;
    int b1;
    b = a > b1;*/
    Man prepod; 
    bool c = student1 < student;
    prepod.age = 55;
    prepod.pay = 40000;
    bool g = student < prepod;
    strcpy_s(prepod.name, 50, "Vacy");
    student.print();
    prepod.print();
}
