#include <iostream>
#include <unordered_map>

int findFib(int n, std::unordered_map <int, int>& mapFCashe) {

    auto it = mapFCashe.find(n);
    if (it != mapFCashe.end()) {
        return it->second;
    }

    if (n == 1) {
        mapFCashe[n] = 0;
        return 0;
    }
    else if (n == 2) {
        mapFCashe[n] = 1;
        return 1;
    }

    int result = findFib(n - 1, mapFCashe) + findFib(n - 2, mapFCashe);
    mapFCashe[n] = result;
    return result;
}

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    int num{ 0 };
    std::cout << "Введите номер числа Фибоначчи: ";
    std::cin >> num;
    std::unordered_map <int, int> mapF; //ключ - номер числа фибоначчи, значение = само число
    std::cout << "Число Фибоначчи под номером " << num << ": " << findFib(num,mapF) << "\n";
    return 0;
}
