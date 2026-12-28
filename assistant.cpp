#include <iostream>
#include <string>
#include <cstdlib>
#include <iterator>

int main() {
std::string user_answer;
std::string app_list[] = {"qbittorrent", "fastfetch", "firefox"};
std::system("mkdir -p $HOME/assistant");
std::system("clear");
std::cout << "Привет! Это программа-помощник, которая будет тебе помогать устанавливать программы из интернета.\n";
std::cout << "Чтобы установить программу просто введи ее название.\n";
std::cout << "Чтобы посмотреть, какие программы ты можешь установить, введи слово \"applist\".\n";
std::cout << "Чтобы выйти введи слово \"exit\"\n";
_user_answer:
std::cout << "Введи название программы, которую ты хочешь скачать.\n";
std::cin >> user_answer;
if(user_answer == "exit") {
std::cout << "Спасибо за использование этой программы! До свидания.\n";
}
else if(user_answer == "applist") {
std::cout << "Список доступных программ:\n";
for(unsigned short i = 0; i < std::size(app_list); i++) {
std::cout << app_list[i] << "\n";
}
goto _user_answer;
}
else if(user_answer == "qbittorrent") {
std::system("mkdir -p $HOME/assistant/qbittorrent");
if(std::system("git clone --recurse-submodules https://github.com/qbittorrent/qBittorrent.git $HOME/assistant/qbittorrent") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Сейчас была создана папка qbittorrent, которую можно найти по пути ~/assistant/qbittorrent, и в которую были склонированы исходные файлы qbittorrent.\n";
std::cout << "Ты можешь отредактировать исходные файлы или можешь этого не делать.\n";
std::cout << "Чтобы продолжить установку введи слово \"Ready\".\n";
std::cin >> user_answer;
if(user_answer == "Ready") {
if(std::system("cd $HOME/assistant/qbittorrent && cmake -B build -DCMAKE_BUILD_TYPE=Release") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
if(std::system("cd $HOME/assistant/qbittorrent && cmake --build build -j") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Установка qbittorrent прошла успешно! Вы можете найти исполняемый файл qbittorrent в вашем домашнем каталоге по следующему пути: ~/assistant/qbittorrent/build/qbittorrent.\n";
goto _user_answer;
}
}
else if(user_answer == "fastfetch") {
std::system("mkdir -p $HOME/assistant/fastfetch");
if(std::system("git clone --recurse-submodules https://github.com/fastfetch-cli/fastfetch.git $HOME/assistant/fastfetch") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Сейчас была создана папка fastfetch, которую можно найти по пути ~/assistant/fastfetch, и в которую были склонированы исходные файлы fastfetch.\n";
std::cout << "Ты можешь отредактировать исходные файлы или можешь этого не делать.\n";
std::cout << "Чтобы продолжить установку введи слово \"Ready\".\n";
std::cin >> user_answer;
if(user_answer == "Ready") {
if(std::system("cd $HOME/assistant/fastfetch && cmake -B build -DCMAKE_BUILD_TYPE=Release") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
if(std::system("cd $HOME/assistant/fastfetch && cmake --build build -j") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Установка fastfetch прошла успешно! Вы можете найти исполняемый файл fastfetch в вашем домашнем каталоге по следующему пути: ~/assistant/fastfetch/build/fastfetch.\n";
goto _user_answer;
}
}
else if(user_answer == "firefox") {
std::system("mkdir -p $HOME/assistant/firefox");
if(std::system("git clone --recurse-submodules https://github.com/mozilla-firefox/firefox.git $HOME/assistant/firefox") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Сейчас была создана папка firefox, которую можно найти по пути ~/assistant/firefox, и в которую были склонированы исходные файлы firefox.\n";
std::cout << "Ты можешь отредактировать исходные файлы или можешь этого не делать.\n";
std::cout << "Чтобы продолжить установку введи слово \"Ready\".\n";
std::cin >> user_answer;
if(user_answer == "Ready") {
if(std::system("cd $HOME/assistant/firefox/src && ./mach bootstrap") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
if(std::system("cd $HOME/assistant/firefox/src && ./mach build") != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Установка firefox прошла успешно! Ты можешь найти исполняемый файл firefox в твоем домашнем каталоге по следующему пути: ~/assistant/firefox/src/obj-*/dist/bin/firefox.\n";
goto _user_answer;
}
}
return 0;
}
