#include <iostream>
#include <ctime>
 
int main()
   
{
    std::time_t agora = std::time(nullptr);
    std::tm* local = std::localtime(&agora);
    int hora = local->tm_hour;

    if (hora >= 6 && hora < 12) {
        std::cout << "Bom dia!" << std::endl;
    }
    else if (hora >= 12 && hora < 18) {
        std::cout << "Boa tarde!" << std::endl;
    }
    else {
        std::cout << "Boa noite!" << std::endl;
    }

    return 0;
}

