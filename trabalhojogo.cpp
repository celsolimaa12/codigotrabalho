#include <iostream>
#include <string>
using namespace std;

int main() {
    system("clear");
    string frase, certas = "", erradas = "";
    int erros = 0;

    cout << "Frase secreta: ";
    cin >> frase;  // Utiliza cin em vez de getline

    while (erros < 6) {
        string estado = "";

        for (int i = 0; frase[i] != '\0'; i++) {  // Substitui o loop baseado em length por um que verifica o caractere nulo
            bool letra_certa = false;
            
            // Verifica se a letra já foi adivinhada
            for (int j = 0; j < certas.length(); j++) {
                if (frase[i] == certas[j]) {
                    letra_certa = true;
                    break;
                }
            }

            if (frase[i] == ' ' || letra_certa)
                estado += frase[i];
            else
                estado += "_";
        }

        cout << "Frase: " << estado << endl;
        cout << "Erros: " << erradas << " (" << erros << "/6)" << endl;

        if (estado == frase) {
            cout << "Ganhaste!" << endl;
            break;
        }

        char letra;
        cout << "Tenta uma letra: ";
        cin >> letra;

        bool letra_encontrada = false;

        // Verifica se a letra está na frase
        for (int i = 0; frase[i] != '\0'; i++) {
            if (frase[i] == letra) {
                letra_encontrada = true;
                break;
            }
        }

        if (letra_encontrada) {
            certas += letra;
        } else {
            erradas += letra;
            erros++;
        }

        if (erros == 6) {
            cout << "Perdeste! A frase era: " << frase << endl;
        }
    }

    return 0;
}
