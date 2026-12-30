#include <iostream>
#include <string>
#include <cstdlib>
#include <iterator>

int main() {
std::string user_answer, user_directory;
bool is_change_directory = false;
std::string app_list[] = {"qbittorrent", "fastfetch", "firefox"};
std::system("mkdir -p $HOME/assistant");
std::system("clear");
std::cout << "Привет! Это программа-помощник, которая будет тебе помогать устанавливать программы из интернета, а также удалять или обновлять уже установленные.\n";
std::cout << "Чтобы выбрать то, что ты хочешь сделать с программой, введи одно из следующих трех слов: Install - установить, Update - обновить, Delete - удалить.\n";
std::cout << "Чтобы установить, обновить или удалить программу просто введи ее название.\n";
std::cout << "Чтобы посмотреть, какие программы ты можешь установить, обновить или удалить введи слово \"Applist\".\n";
std::cout << "Чтобы выйти введи слово \"Exit\"\n";
_user_answer:
std::cout << "Что ты хочешь сделать с программой?\n";
std::cin >> user_answer;
if(user_answer == "Exit") {
std::cout << "Спасибо за использование этой программы! До свидания.\n";
}
if(user_answer == "Install") {
std::cout << "Ты хочешь поменять директорию, в которую будут устанавливаться программы? Введи \"Yes\", если хочешь, или введи \"No\", если не хочешь.\n";
std::cout << "Если ты не захочешь поменять директорию, в которую будут устанавливаться программы, то в таком случае будет создана и будет использоваться папка assistant, которая будет находиться по следующему пути: ~/assistant.\n";
std::cin >> user_answer;
if(user_answer == "Yes") {
is_change_directory = true;
std::cout << "Введи полный путь до той директории, в которую ты хочешь устанавливать программы без знака \'/\' в конце.\n";
std::cin >> user_directory;
std::cout << "Введи название программы, которую ты хочешь скачать.\n";
std::cin >> user_answer;
if(user_answer == "Applist") {
std::cout << "Список доступных программ:\n";
for(unsigned short i = 0; i < std::size(app_list); i++) {
std::cout << app_list[i] << "\n";
}
goto _user_answer;
}
else if(user_answer == "qbittorrent") {
std::string directory_qbittorrent = user_directory + "/qbittorrent";
std::system((std::string("mkdir -p ") + directory_qbittorrent).c_str());
if(std::system(std::string("git clone --recurse-submodules https://github.com/qbittorrent/qBittorrent.git " + directory_qbittorrent).c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Сейчас была создана папка qbittorrent, которую можно найти по пути " << directory_qbittorrent << ", и в которую были склонированы исходные файлы qbittorrent.\n";
std::cout << "Ты можешь отредактировать исходные файлы или можешь этого не делать.\n";
std::cout << "Чтобы продолжить установку введи слово \"Ready\".\n";
std::cin >> user_answer;
if(user_answer == "Ready") {
if(std::system(std::string("cd " + directory_qbittorrent + "&& cmake -B build -DCMAKE_BUILD_TYPE=Release").c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
if(std::system(std::string("cd " + directory_qbittorrent + "&& cmake --build build -j").c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Установка qbittorrent прошла успешно! Вы можете найти исполняемый файл qbittorrent по следующему пути: " + directory_qbittorrent + "/qbittorrent.\n";
goto _user_answer;
}
}
else if(user_answer == "fastfetch") {
std::string directory_fastfetch = user_directory + "/fastfetch";
std::system((std::string("mkdir -p ") + directory_fastfetch).c_str());
if(std::system(std::string("git clone --recurse-submodules https://github.com/fastfetch-cli/fastfetch.git " + directory_fastfetch).c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Сейчас была создана папка fastfetch, которую можно найти по пути " << directory_fastfetch << ", и в которую были склонированы исходные файлы fastfetch.\n";
std::cout << "Ты можешь отредактировать исходные файлы или можешь этого не делать.\n";
std::cout << "Чтобы продолжить установку введи слово \"Ready\".\n";
std::cin >> user_answer;
if(user_answer == "Ready") {
if(std::system(std::string("cd " + directory_fastfetch + "&& cmake -B build -DCMAKE_BUILD_TYPE=Release").c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
if(std::system(std::string("cd " + directory_fastfetch + "&& cmake --build build -j").c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Установка fastfetch прошла успешно! Вы можете найти исполняемый файл fastfetch в вашем домашнем каталоге по следующему пути: " << directory_fastfetch << "/fastfetch.\n";
goto _user_answer;
}
}
else if(user_answer == "firefox") {
std::string directory_firefox = user_directory + "/firefox";
std::system(std::string("mkdir -p " + directory_firefox).c_str());
if(std::system(std::string("git clone --recurse-submodules https://github.com/mozilla-firefox/firefox.git " + directory_firefox).c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Сейчас была создана папка firefox, которую можно найти по пути " << directory_firefox << ", и в которую были склонированы исходные файлы firefox.\n";
std::cout << "Ты можешь отредактировать исходные файлы или можешь этого не делать.\n";
std::cout << "Чтобы продолжить установку введи слово \"Ready\".\n";
std::cin >> user_answer;
if(user_answer == "Ready") {
if(std::system(std::string("cd " + directory_firefox + "&& ./mach bootstrap --application-choice=browser --no-interactive").c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
if(std::system(std::string("cd " + directory_firefox + "&& ./mach build").c_str()) != 0) {
std::cout << "Ошибка установки!\n";
return 1;
}
std::system("clear");
std::cout << "Установка firefox прошла успешно! Ты можешь найти исполняемый файл firefox в твоем домашнем каталоге по следующему пути: " << directory_firefox << "/obj-x86_64-pc-linux-gnu/dist/bin/firefox.\n";
goto _user_answer;
}
}
}
else {
is_change_directory = false;
std::cout << "Введи название программы, которую ты хочешь скачать.\n";
std::cin >> user_answer;
if(user_answer == "Applist") {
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
}
}
else if(user_answer == "Delete") {
std::cout << "Ты менял директорию, в которую устанавливаются программы? Если ты менял то введи слово \"Yes\", а если не меня, то введи слово \"No\".\n";
std::cin >> user_answer;
if(user_answer == "Yes") {
is_change_directory = true;
std::cout << "Введи полный путь той директории, в которую у тебя устанавливаются программы.\n";
std::cin >> user_directory;
}
else {
is_change_directory = false;
}
std::cout << "Какую программу ты хочешь удалить?\n";
std::cin >> user_answer;
if(user_answer == "qbittorrent") {
if(!is_change_directory) {
std::system("rm -rf $HOME/assistant/qbittorrent");
std::cout << "Программа qbittorrent была успешно удалена с вашего устройства!\n";
}
else if(is_change_directory) {
std::system(std::string("rm -rf " + user_directory + "/qbittorrent").c_str());
}
}
if(user_answer == "fastfetch") {
if(!is_change_directory) {
std::system("rm -rf $HOME/assistant/fastfetch");
std::cout << "Программа fastfetch была успешно удалена с вашего устройства!\n";
}
else if(is_change_directory) {
std::system(std::string("rm -rf " + user_directory + "/fastfetch").c_str());
std::cout << "Программа fastfetch была успешно удалена с вашего устройства!\n";
}
}
if(user_answer == "firefox") {
if(!is_change_directory) {
std::system("rm -rf $HOME/assistant/firefox");
std::cout << "Программа firefox была успешно удалена с вашего устройства!\n";
}
else if(is_change_directory) {
std::system(std::string("rm -rf " + user_directory + "/firefox").c_str());
std::cout << "Программа firefox была успешно удалена с вашего устройства!\n";
}
}
}
else if(user_answer == "Update") {
std::cout << "Ты менял директорию, в которую устанавливаются программы? Если ты менял то введи слово \"Yes\", а если не меня, то введи слово \"No\".\n";
std::cin >> user_answer;
if(user_answer == "Yes") {
is_change_directory = true;
std::cout << "Введи полный путь той директории, в которую у тебя устанавливаются программы.\n";
std::cin >> user_directory;
}
else {
is_change_directory = false;
}
std::cout << "Какую программу ты хочешь обновить?\n";
std::cin >> user_answer;
if(user_answer == "qbittorrent") {
if(!is_change_directory) {
std::system("cd $HOME/assistant/qbittorrent && git pull");
if(std::system("cd $HOME/assistant/qbittorrent && cmake -B build -DCMAKE_BUILD_TYPE=Release") != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
if(std::system("cd $HOME/assistant/qbittorrent && cmake --build build -j") != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
std::cout << "Обновление qbittorrent прошло успешно!\n";
}
else if(is_change_directory) {
std::system(std::string("cd " + user_directory + "/qbittorrent" + " && git pull").c_str());
if(std::system(std::string("cd " + user_directory + "/qbittorrent" + " && cmake -B build -DCMAKE_BUILD_TYPE=Release").c_str()) != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
if(std::system(std::string("cd " + user_directory + "/qbittorrent" + " && cmake --build build -j").c_str()) != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
std::cout << "Обновление qbittorrent прошло успешно!\n";
}
}
else if(user_answer == "fastfetch") {
if(!is_change_directory) {
std::system(std::string("cd $HOME/assistant/fastfetch && git pull").c_str());
if(std::system("cd $HOME/assistant/fastfetch && cmake -B build -DCMAKE_BUILD_TYPE=Release") != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
if(std::system("cd $HOME/assistant/fastfetch && cmake --build build -j") != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
std::cout << "Обновление fastfetch прошло успешно!\n";
}
else if(is_change_directory) {
std::system(std::string("cd " + user_directory + "/fastfetch" + " && git pull").c_str());
if(std::system(std::string("cd " + user_directory + "/fastfetch" + " && cmake -B build -DCMAKE_BUILD_TYPE=Release").c_str()) != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
if(std::system(std::string("cd " + user_directory + "/fastfetch" + " && cmake --build build -j").c_str()) != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
std::cout << "Обновление qbittorrent прошло успешно!\n";
}
}
else if(user_answer == "firefox") {
if(!is_change_directory) {
std::system(std::string("cd " + user_directory + "/fastfetch" + " && git pull").c_str());
if(std::system("cd $HOME/assistant/firefox/src && ./mach bootstrap") != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
if(std::system("cd $HOME/assistant/firefox/src && ./mach build") != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
}
else if(is_change_directory) {
if(std::system(std::string("cd " + user_directory + "/firefox" + "&& ./mach bootstrap --application-choice=browser --no-interactive").c_str()) != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
if(std::system(std::string("cd " + user_directory + "/firefox" + "&& ./mach build").c_str()) != 0) {
std::cout << "Ошибка обновления!\n";
return 1;
}
}
}
}
return 0;
}

