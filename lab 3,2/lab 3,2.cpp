// Lab_03_2.cpp 

// < Осідач Світозар > 

// Лабораторна робота № 3.2 

// Розгалуження, задане формулою: функція з параметрами. 

// Варіант 22 

#include <iostream> 

#include <cmath> 



int main() {

    double a, b, c, x, F;



    std::cout << "Введіть параметр a: ";

    std::cin >> a;

    std::cout << "Введіть параметр b: ";

    std::cin >> b;

    std::cout << "Введіть параметр c: ";

    std::cin >> c;

    std::cout << "Введіть x: ";

    std::cin >> x;



    if (x < 0) {

        F = 0.0;

    }
    else if (x < 5) {

        F = x / c;

    }
    else {

        F = a * std::pow(x, 2) + b;

    }



    std::cout << "F = " << F << std::endl;



    return 0;

}