#include <iostream>
#include <windows.h> 

int main() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, 12); 

    std::cout << "O número secreto é ";
    SetConsoleTextAttribute(hConsole, 8); 
    std::cout << "menor!" << std::endl;
    SetConsoleTextAttribute(hConsole, 7); 
    std::cout << "Tente adivinhar: " << std::endl;

    return 0;
}

