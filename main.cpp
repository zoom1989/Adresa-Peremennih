#include <iostream>

int main() {
    // Создаём переменные разных типов
    int intVar = 0;
    short shortVar = 0;
    long longVar = 0;
    long long longLongVar = 0;
    float floatVar = 0.0f;
    double doubleVar = 0.0;
    long double longDoubleVar = 0.0;
    bool boolVar = false;

    // Выводим адрес в шестнадцатеричном формате и размер
    std::cout << "short: " << std::hex << &shortVar << " " << std::dec << sizeof(shortVar) << std::endl;
    std::cout << "int: " << std::hex << &intVar << " " << std::dec << sizeof(intVar) << std::endl;
    std::cout << "long: " << std::hex << &longVar << " " << std::dec << sizeof(longVar) << std::endl;
    std::cout << "long long: " << std::hex << &longLongVar << " " << std::dec << sizeof(longLongVar) << std::endl;
    std::cout << "float: " << std::hex << &floatVar << " " << std::dec << sizeof(floatVar) << std::endl;
    std::cout << "double: " << std::hex << &doubleVar << " " << std::dec << sizeof(doubleVar) << std::endl;
    std::cout << "long double: " << std::hex << &longDoubleVar << " " << std::dec << sizeof(longDoubleVar) << std::endl;
    std::cout << "bool: " << std::hex << &boolVar << " " << std::dec << sizeof(boolVar) << std::endl;

    return 0;
}