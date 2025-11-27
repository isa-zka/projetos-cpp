#include <iostream>
#include <string>
#include <vector>
using namespace std;

void title() {
    cout << "======================" << endl;
    cout << "| CONTROLE DE ESTOQUE |" << endl;
    cout << "======================\n\n" << endl;
}

int main() {
    int escolha;
    string item;

    vector<string> itens;
    while (true) {
        title();
        cout << "Adicionar [1] | Remover [2] | Verificar [3]" << endl;
        cout << "Escolha: ";
        cin >> escolha;
        clear;

        if (escolha == 1) {
            cout << "Digite o nome do item: ";
            cin >> item;

            // verificar se já existe
            bool existe = false;
            for (string& i : itens) {
                if (i == item) existe = true;
            }

            if (existe) {
                cout << "Item já existe no estoque!\n";
            } else {
                itens.push_back(item);
                cout << "Item adicionado!\n";
                cin.get();
            }

        } else if (escolha == 2) {
            cout << "Digite o nome do item a remover: ";
            cin >> item;

            bool removido = false;
            for (auto it = itens.begin(); it != itens.end(); it++) {
                if (*it == item) {
                    itens.erase(it);
                    removido = true;
                    break;
                }
            }

            if (removido)
                cout << "Item removido com sucesso!\n";
                cin.get();
            else
                cout << "Item não encontrado!\n";

        } else if (escolha == 3) {
            cout << "Itens no estoque:\n";
            for (string& i : itens)
                cout << "- " << i << endl;
        } else {
            cout << "Opção inválida.\n";
        }

        cout << "\n";
    }

    return 0;
}

