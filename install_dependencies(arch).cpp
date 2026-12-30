#include <iostream>
#include <cstdlib>

int main() {
char user_answer;
std::cout << "Сейчас будет произведена установка зависимостей.\n";
std::cout << "Для того, чтобы подтвердить установку зависимостей, введите \'Y\' или \'y\'.\n";
std::cin >> user_answer;
if(user_answer == 'Y' || user_answer == 'y') {
if(std::system("pacman -S --needed base-devel git cmake --noconfirm") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
else {
std::cout << "Установка зависимостей прошла успешно!\n";
}
}
return 0;
}
