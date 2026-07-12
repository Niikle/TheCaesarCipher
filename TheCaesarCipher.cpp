#include <iostream>
#include <string>
#include <fstream>

#define MIN_SYMBOL 32
#define MAX_SYMBOL 126

#define MIN_SYMBOL_RUS 192
#define MAX_SYMBOL_RUS 255

#define PATH_INPUT "input.txt"
#define PATH_OUTPUT "output.txt"

int main()
{
    setlocale(LC_ALL, "ru");

    std::string buffer = "";
    std::fstream fs;

    fs.open(PATH_INPUT);
    if (fs.is_open()) {
        char ch;
        while (fs.get(ch)) {
            buffer += ch;
        }
    }
    fs.close();

    for (size_t i = 0; i < buffer.length(); i++)
    {
        if (int(buffer[i]) == MAX_SYMBOL) buffer[i] = (char)MIN_SYMBOL_RUS;
        else if (int(buffer[i]) == MAX_SYMBOL_RUS) buffer[i] = (char)MIN_SYMBOL;
        else buffer[i] = (char)(int(buffer[i]) + 1);
    }

    fs.open(PATH_OUTPUT);
    if (fs.is_open()) {
        fs << buffer;
    }
    fs.close();
}