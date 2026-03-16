#include <iostream>
#include <limits>

int main() {
    int idade, maiorIdade = std::numeric_limits<int>::min(), menorIdade = std::numeric_limits<int>::max();
    char sexo;
    double salario, somaSalarios = 0.0, mediaSalarios;
    int quantidadeMulheres = 0;
    int idadeMenorSalario;
    char sexoMenorSalario;

    while (true) {
        std::cout << "Digite a idade (ou um número negativo para finalizar): ";
        std::cin >> idade;

        if (idade < 0) {
            break;
        }

        std::cout << "Digite o sexo (M/F): ";
        std::cin >> sexo;

        std::cout << "Digite o salário: ";
        std::cin >> salario;

        somaSalarios += salario;

        if (idade > maiorIdade) {
            maiorIdade = idade;
        }

        if (idade < menorIdade) {
            menorIdade = idade;
            idadeMenorSalario = idade;
            sexoMenorSalario = sexo;
        }

        if (sexo == 'F') {
            quantidadeMulheres++;
        }
    }

    if (quantidadeMulheres > 0) {
        std::cout << "Quantidade de mulheres na região: " << quantidadeMulheres << std::endl;
    } else {
        std::cout << "Não há mulheres na região." << std::endl;
    }

    if (somaSalarios > 0) {
        mediaSalarios = somaSalarios / static_cast<double>(quantidadeMulheres);
        std::cout << "Média dos salários do grupo: " << mediaSalarios << std::endl;
    } else {
        std::cout << "Não há salários registrados." << std::endl;
    }

    std::cout << "Maior idade do grupo: " << maiorIdade << std::endl;
    std::cout << "Menor idade do grupo: " << menorIdade << std::endl;
    std::cout << "Idade e sexo da pessoa com menor salário: " << idadeMenorSalario << ", " << sexoMenorSalario << std::endl;

    return 0;
}

