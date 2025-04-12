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

void MoverPeca(int origemLinha, int origemColuna, int destinoLinha, int destinoColuna){
   
   // Verificar se a posição tem uma peça
   if (tabuleiro [origemLinha][origemColuna] == ' ')
   {
     printf ("Nao ha peca na posicao de origem\n");
   }
   
   // Verificar se o destino está vazio
if (tabuleiro [destinoLinha][destinoColuna] == ' ')
{
   printf ("A posicao de destino ja esta ocupada\n");
}

   // Movimento simples: apenas uma casa na diagonal
   int deltaLinha = destinoLinha - origemLinha;
   int deltaColuna = destinoColuna - origemColuna;


   if ((deltaLinha == 1  || deltaLinha == -1) && (deltaColuna == 1 || deltaColuna == -1))
   {
      // move a peça
      tabuleiro [destinoLinha][destinoColuna] = tabuleiro [origemLinha][origemColuna];
      tabuleiro [origemLinha][origemColuna] = ' ';
   }

   else {
    printf("Movimento invalido! Só pode mover uma casa na diagonal.\n");

   }




}




int main () {

// Chama a função que preenche o tabuleiro
IniciarTabuleiro(); 

int origemLinha, origemColuna, destinoLinha, destinoColuna;

while (1)
{
   printf("\nDigite a linha e coluna da peca que deseja mover (ex: 2 3): ");
   scanf("%d %d", &origemLinha, &origemColuna);

   printf("Digite a linha e coluna de destino (ex 2 3): ");
   scanf("%d %d", &destinoLinha, &destinoColuna);

 MoverPeca(origemLinha, origemColuna, destinoLinha, destinoColuna);



// Exibe o tabuleiro no terminal
MostrarTabuleiro();


}

    return 0;
}