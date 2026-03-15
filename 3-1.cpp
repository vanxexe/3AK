#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "");
    int n;
    std::cout << "ВВедіть число: ";
    std::cin >> n;

    if ((n & 1) == 0)
        std::cout << "Парне";
    else
        std::cout << "Непарне";
    return 0;
}