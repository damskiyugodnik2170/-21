#include <iostream>
using namespace std;

int main() {
    setlocale(0, "");
    int choice, type, size, width, height, length;
    char texture;

    cout << "[ + ] Программа - \"Геометрические фигуры\"\n\n";
    cout << "[ 1 ] Линия\n";
    cout << "[ 2 ] Квадрат\n";
    cout << "[ 3 ] Прямоугольник\n";
    cout << "[ 4 ] Треугольник\n";
    cout << "[ 5 ] Решетка\n";
    cout << "[ 6 ] Крестик\n";
    cout << "[ 7 ] Плюсик\n";
    cout << "[ 8 ] Ромб\n";
    cout << "[ 9 ] Змейка\n";
    cout << "[ 10 ] Рекурсивный квадрат\n\n";
    cout << "[ + ] Выберите фигуру: ";
    cin >> choice;

    if (choice == 1) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Линия\"\n\n";
        cout << "[ 1 ] Горизонтальная\n";
        cout << "[ 2 ] Вертикальная\n\n";
        cout << "[ + ] Выберите тип: ";
        cin >> type;

        cout << "\n[ + ] Длина: ";
        cin >> length;
        cout << "[ + ] Текстура: ";
        cin >> texture;

        cout << "\n\n[ + ] Результат:\n\n";

        if (type == 1) {

            for (int i = 0; i < length; i++) {
                cout << texture << " ";
            }
            cout << "\n";
        }
        else if (type == 2) {

            for (int i = 0; i < length; i++) {
                cout << texture << "\n";
            }
        }
    }
    else if (choice == 2) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Квадрат\"\n\n";
        cout << "[ 1 ] Заполненный\n";
        cout << "[ 2 ] Пустой\n\n";
        cout << "[ + ] Выберите тип: ";
        cin >> type;

        cout << "\n[ + ] Размер: ";
        cin >> size;
        cout << "[ + ] Текстура: ";
        cin >> texture;

        cout << "\n\n[ + ] Результат:\n\n";

        if (type == 1) {

            for (int i = 0; i < size; i++) {
                for (int j = 0; j < size; j++) {
                    cout << texture << " ";
                }
                cout << "\n";
            }
        }
        else if (type == 2) {

            for (int i = 0; i < size; i++) {
                for (int j = 0; j < size; j++) {
                    if (i == 0 || i == size - 1 || j == 0 || j == size - 1) {
                        cout << texture << " ";
                    }
                    else {
                        cout << "  ";
                    }
                }
                cout << "\n";
            }
        }
    }
    else if (choice == 3) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Прямоугольник\"\n\n";
        cout << "[ 1 ] Заполненный\n";
        cout << "[ 2 ] Пустой\n\n";
        cout << "[ + ] Выберите тип: ";
        cin >> type;

        cout << "\n[ + ] Ширина: ";
        cin >> width;
        cout << "[ + ] Высота: ";
        cin >> height;
        cout << "[ + ] Текстура: ";
        cin >> texture;

        cout << "\n\n[ + ] Результат:\n\n";

        if (type == 1) {

            for (int i = 0; i < height; i++) {
                for (int j = 0; j < width; j++) {
                    cout << texture << " ";
                }
                cout << "\n";
            }
        }
        else if (type == 2) {

            for (int i = 0; i < height; i++) {
                for (int j = 0; j < width; j++) {
                    if (i == 0 || i == height - 1 || j == 0 || j == width - 1) {
                        cout << texture << " ";
                    }
                    else {
                        cout << "  ";
                    }
                }
                cout << "\n";
            }
        }
    }
    else if (choice == 4) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Треугольник\"\n\n";
        cout << "[ 1 ] Равнобедренный\n\n";
        cout << "[ + ] Выберите тип: ";
        cin >> type;

        cout << "\n[ + ] Высота: ";
        cin >> height;
        cout << "[ + ] Текстура: ";
        cin >> texture;

        cout << "\n\n[ + ] Результат:\n\n";

        if (type == 1) {

            for (int i = 1; i <= height; i++) {
                for (int j = 0; j < height - i; j++) {
                    cout << " ";
                }
                for (int j = 0; j < 2 * i - 1; j++) {
                    cout << texture;
                }
                cout << "\n";
            }
        }
    }
    else if (choice == 5) {
        system("cls");
        cout << "[+] Фигура: Решетка\n\n";
        std::cout << "[ + ] Размер: ";
        std::cin >> size;
        std::cout << "[ + ] Текстура: ";
        std::cin >> texture;
        std::cout << "\n[ + ] Результат:\n\n";
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (i % 2 == 0) {
                    if (j % 2 == 0) {
                        std::cout << ".";
                    }
                    else {
                        std::cout << texture;
                    }
                }
                else {
                    std::cout << texture;
                }


                std::cout << "   ";
            }
            std::cout << "\n";

        }
    }
    else if (choice == 6) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Крестик\"\n\n";
        cout << "[ + ] Размер: ";
        cin >> size;
        cout << "[ + ] Текстура: ";
        cin >> texture;
        cout << "\n\n[ + ] Результат:\n\n";
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (i == j || j == size - 1 - i) {
                    cout << texture << "     ";
                }
                else {
                    cout << ".     ";
                }
            }
            cout << "\n\n";
        }
    }
    else if (choice == 7) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Плюс\"\n\n";
        cout << "[ + ] Размер: ";
        cin >> size;
        cout << "[ + ] Текстура: ";
        cin >> texture;
        int center = size / 2;
        cout << "\n\n[ + ] Результат:\n\n";
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (i == center || j == center) {
                    cout << texture << "     ";
                }
                else {
                    cout << ".     ";
                }
            }
            cout << "\n\n";
        }
    }
    else if (choice == 8) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Ромб\"\n\n";
        cout << "[ + ] Размер: ";
        cin >> size;
        cout << "[ + ] Текстура: ";
        cin >> texture;

        int center = size / 2;

        cout << "\n\n[ + ] Результат:\n\n";

        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (abs(i - center) + abs(j - center) == center) {
                    cout << texture << "     ";
                }
                else {
                    cout << ".     ";
                }
            }
            cout << "\n\n";
        }
    }
    else if (choice == 9) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Змейка\"\n\n";
        cout << "[ + ] Размер: ";
        cin >> size;
        cout << "[ + ] Текстура: ";
        cin >> texture;

        cout << "\n\n[ + ] Результат:\n\n";

        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (i % 2 == 0) {
                    
                    cout << texture << "     ";
                }
                else if (i % 4 == 1 && j == size - 1) {
                    
                    cout << texture << "     ";
                }
                else if (i % 4 == 3 && j == 0) {
                    
                    cout << texture << "     ";
                }
                else {
                    cout << ".     ";
                }
            }
            cout << "\n\n";
        }
        }
    else if (choice == 10) {
        system("cls");
        cout << "\n\n[ + ] Фигура: \"Рекурсивный квадрат\"\n\n";
        cout << "[ + ] Размер: ";
        cin >> size;
        cout << "[ + ] Текстура: ";
        cin >> texture;

        cout << "\n\n[ + ] Результат:\n\n";

        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                bool printed = false;
                for (int k = 0; k <= size / 2; k += 2) {
                    if ((i == k || i == size - 1 - k) && (j >= k && j <= size - 1 - k) ||
                        (j == k || j == size - 1 - k) && (i >= k && i <= size - 1 - k)) {
                        cout << texture << "     ";
                        printed = true;
                        break;
                    }
                }

                if (!printed) {
                    cout << ".     ";
                }
            }
            cout << "\n\n";
        }
        }

    return 0;
}
