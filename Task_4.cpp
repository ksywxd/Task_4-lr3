#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
#include <sstream> //для 'сканера' текста (string stream)

long long factorial(int n) {
    if (n == 0) return 1;
    long long result = 1;
    for (int i = 1; i <= n; ++i) {
        result *= i;
    }
    return result;
}

void checkInputChoice(int& choice) {
    while (true) {
        std::cout << "Start?\n1. YES\n2. EXIT\n3. show menu\n";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> choice && ss.eof()) {
            if (choice >= 1 && choice <= 3) {
                break; // одно число в диапазоне и ничего больше
            }
            else {
                std::cout << "Incorrect input. Enter 1, 2, or 3.\n";
            }
        }
        else {
            std::cout << "Incorrect input. Enter a single number.\n";
        }
    }
}


void checkInputIntNK(int& n, int& k) {
    std::cout << "Введите количество членов ряда (n) и количество чисел x: " << std::endl;
    while (true) {
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> n >> k && ss.eof()) {
            if (n > 0 && k > 0) {
                break;
            }
            else {
                std::cout << "Incorrect input.\n";
            }
        }
        else {
            std::cout << "Incorrect input." << std::endl;
        }
    }
}

void checkInputX(double& x, int i) {
    while (true) {
        std::cout << "Введите x: ";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> x && ss.eof()) {
            if (x >= 0.1 && x <= 1) {
                break;
            }
            else {
                std::cout << "Ошибка. Введите x в диапозоне [0.1; 1]." << std::endl;
            }
        }
        else {
            std::cout << "Incorrect input." << std::endl;
        }
    }
}

double calculateS(double x, int n) {
    double sum = 0, coeff;
    for (int i = 0; i <= n; i++) {
        if (i == 0) {
            coeff = 1;
        }
        if (i == 1) {
            coeff = x;
        }
        else {
            coeff = ((i * i + 1) / factorial(i)) * pow(x / 2, i);
        }
        sum += coeff;
    }
    return sum;
}

double calculateY(double x) {
    return ((x * x) / 4 + x / 2 + 1) * exp(x / 2);
}

void Task() {
    int n, k;
    double x, Sx, Yx;

    checkInputIntNK(n, k);

    std::cout << "Вводите числа x в диапозоне [0.1; 1]!!!" << std::endl;
    for (int i = 1; i <= k; i++) {
        checkInputX(x, i);
        Sx = calculateS(x, n);
        Yx = calculateY(x);
        std::cout << "x: " << x;
        std::cout << std::setw(15) << "S(x): " << Sx;
        std::cout << std::setw(15) << "Y(x): " << Yx;
        std::cout << std::setw(15) << "Error: " << fabs(Yx - Sx) << std::endl;
    }
}

void Menu() {
    std::cout << "\tTask 4\n";
    std::cout << "Используя цикл while вычислить 𝑁 = ∑ (𝑎𝑖 − 𝑏𝑖)^2\n";
    std::cout << "Creator: Kseniya Siamionava\n";
}

int main() {
    setlocale(LC_ALL, "RU");
    int choice = 0;

    while (true) {
        checkInputChoice(choice);

        if (choice == 1) {
            Task();
        }
        else if (choice == 2) {
            break;
        }
        else if (choice == 3) {
            Menu();
        }
    }

    return 0;
}