#include <stdio.h>

#define TAM 8

char tabuleiro [TAM][TAM];

//Iniciar o tabuleiro com peças

void IniciarTabuleiro() {

for (int i = 0; i < TAM; i++)
for (int j = 0; j < TAM; j++)
if ((i + j) % 2 == 1 && i < 3)
   tabuleiro[i][j] = 'p'; // Peça Preta
else if ((i + j) % 2 == 1 && i > 4)  
   tabuleiro[i][j] = 'b'; // Peça Branca
else 
   tabuleiro[i][j] = ' '; // Vazio
}


// Função para mostrar o tabuleiro

void MostrarTabuleiro() {

for (int i = 0; i < TAM; i++){
for (int j = 0; j < TAM; j++){
printf ("[%c]", tabuleiro [i][j]);
}

printf ("\n");

}


}




int main () {

IniciarTabuleiro(); // Chama a função que preenche o tabuleiro
MostrarTabuleiro(); // Exibe o tabuleiro no terminal


    return 0;
}