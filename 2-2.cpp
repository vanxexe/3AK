#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "");
    bool a, b;
    std::cout << " ВВедіть А і В (0 або 1): ";
    std::cin >> a >> b;

    std::cout << "A && B = " << (a && b) << std::endl;
    std::cout << "A || B = " << (a || b) << std::endl;
    std::cout << "A ^ B  = " << (a ^ b) << std::endl;

    return 0;
}