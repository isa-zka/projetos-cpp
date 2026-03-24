#include <iostream>

int main () {
    int n1, n2, resto;

    std::cout << "BASE 10 PARA QUALQUER\n\n";           
    std::cout << "qual o número que será convertido?\n";
    std::cin >> n1;
    std::cout << "\nqual o número da base desejada?\n";
    std::cin >> n2;

    while (n1 > 0) {
        resto = n1 % n2;
        std::cout << resto;
        n1 = n1 / n2; //n1 é o próprio resultado. não preciso usar o n2 de parâmetro
    }
}

vers com resto corrigido

#include <iostream>
#include <string>

int main () {
    int n1, n2, resto;
    std::string resultado = "";

    std::cout << "qual o número?\n";
    std::cin >> n1;
    std::cout << "base?\n";
    std::cin >> n2;

    while (n1 > 0) {
        resto = n1 % n2;

        resultado = std::to_string(resto) + resultado; //pega 1 resto da divisão por vez. após isso, soma com o valor anteriormente guardado.

        n1 = n1 / n2;
    }

    std::cout << "resultado: " << resultado << "\n";
}


