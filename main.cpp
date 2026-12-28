#include <cstdlib>
#include <iostream>
#include <limits>
using namespace std;

int velha[3][3];
int jogadas = 0;

void reiniciar(){
    int contador = 1;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            velha[i][j] = contador;
            contador++;
        }
    }

    jogadas = 0;
}

char mostrarCasa(int x){
    if(x == -1) return 'X';
    if(x == -2) return 'O';

    return '0';
}

void mostrarVelha(){
    cout << endl << endl;

    for(int i = 0; i < 3; i++){
        cout << " ";
        for(int j = 0; j < 3; j++){
            char c = mostrarCasa(velha[i][j]);

            if(c == '0') cout << velha[i][j];
            else cout << c;

            if(j < 2) cout << " | ";
        }
        if(i < 2) cout << "\n-----------\n";
    }
}

bool respostaValida(int resp, int &i, int &j){
    if(resp < 1 || resp > 9) return false;

    i = (resp - 1) / 3;
    j = (resp - 1) % 3;

    return velha[i][j] > 0;
}

bool verificarVitoria(){
    for (int i = 0; i < 3; i++) {
        if (velha[i][0] == velha[i][1] && velha[i][1] == velha[i][2])
            return true;

        if (velha[0][i] == velha[1][i] && velha[1][i] == velha[2][i])
            return true;
    }

    //verificar diagonal primaria
    if(velha[0][0] == velha[1][1] && velha[1][1] == velha[2][2]){
        return true;
    }
    //verificar diagonal secundaria
    if(velha[2][0] == velha[1][1] && velha[1][1] == velha[0][2]){
        return true;
    }

    return false;
}

void limparEntrada(){
    if(cin.eof()){
        cout << endl;
        exit(0);
    }

    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

bool confirmar(){
    cout << "Deseja reiniciar o jogo? (S/N): ";
    char c;
    cin >> c;
    limparEntrada();

    if(c == 's' || c == 'S') return true;
    if(c == 'n' || c == 'N') return false;

    cout << "Resposta invalida!" << endl;
    return confirmar();
}

int main(){
    reiniciar();
    
    while(true){
        mostrarVelha();

        int jogador = jogadas % 2 == 0 ? 1 : 2;
        char simbolo = jogadas % 2 == 0 ? 'X' : 'O';

        cout << endl  << endl << "Jogador " << jogador << " (" << simbolo << "), escolha uma posicao: ";
        int resp, i, j;
        if(!(cin >> resp)){
            limparEntrada();
            resp = 0;
        }

        if(!respostaValida(resp, i, j)){
            cout << "Posicao invalida ou ja ocupada! Escolha outra posicao." << endl;
            continue;
        }
        
        velha[i][j] = -jogador;
        jogadas++;

        if(verificarVitoria()){
            mostrarVelha();

            cout << endl << endl << "Parabens! Jogador " << jogador << " venceu!" << endl;

            if(confirmar()) reiniciar();
            else break;
        }

        if(jogadas == 9){
            mostrarVelha();
            cout << endl << "Empate! Nenhum jogador venceu!" << endl;

            if(confirmar()) reiniciar();
            else break;
        }
    }
    cout << "Obrigado por jogar o jogo da velha, ate a proxima!";
    return 0;
}
