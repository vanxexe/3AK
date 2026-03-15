#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "");
    int n;
    std::cout << "ВВедіть число: ";
    std::cin >> n;

    int mno = n << 3;
    int dil = n >> 2;

    std::cout << "n * 8 = " << mno << std::endl;
    std::cout << "n / 4 = " << dil << std::endl;

    return 0;
}