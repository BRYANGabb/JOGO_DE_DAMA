#include <stdio.h>

#define TAM 8

char tabuleiro[TAM][TAM];
char vez = 'p'; // Começa com as peças pretas

// Inicializar tabuleiro
void IniciarTabuleiro() {
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
     if ((i + j) % 2 == 1 && i < 3)
         tabuleiro[i][j] = 'p'; // Peça preta
       else if ((i + j) % 2 == 1 && i > 4)
                tabuleiro[i][j] = 'b'; // Peça branca
      else
                tabuleiro[i][j] = ' '; // Vazio
}

// Mostrar tabuleiro numerado de 1 a 8
void MostrarTabuleiro() {
    printf("   ");
    for (int j = 0; j < TAM; j++)
        printf(" %2d", j + 1);
    printf("\n");

    for (int i = 0; i < TAM; i++) {
        printf(" %2d", i + 1);
        for (int j = 0; j < TAM; j++)
            printf("[%c]", tabuleiro[i][j]);
        printf("\n");
    }
}

// Verificar promoção para dama
void VerificarPromocao(int linha, int coluna) {
    char peca = tabuleiro[linha][coluna];
    if (peca == 'p' && linha == 7) tabuleiro[linha][coluna] = 'P';
    if (peca == 'b' && linha == 0) tabuleiro[linha][coluna] = 'B';
}

// Mover peça
void MoverPeca(int origemLinha, int origemColuna, int destinoLinha, int destinoColuna) {
    // Verificar limites
    if (origemLinha < 0 || origemLinha >= TAM || origemColuna < 0 || origemColuna >= TAM ||
        destinoLinha < 0 || destinoLinha >= TAM || destinoColuna < 0 || destinoColuna >= TAM) {
        printf("Coordenadas fora do limite do tabuleiro!\n");
        return;
    }

    char peca = tabuleiro[origemLinha][origemColuna];

    // Verificar se tem peça na origem
    if (peca == ' ') {
        printf("Nao ha peca na posicao de origem!\n");
        return;
    }

    // Verificar se a peça pertence ao jogador da vez
    if (peca != vez) {
        printf("Essa peca nao pertence ao jogador da vez!\n");
        return;
    }

    int deltaLinha = destinoLinha - origemLinha;
    int deltaColuna = destinoColuna - origemColuna;

    // Destino ocupado
    if (tabuleiro[destinoLinha][destinoColuna] != ' ') {
        printf("A posicao de destino ja esta ocupada\n");
        return;
    }

    // Movimento simples
    if (((peca == 'p' && deltaLinha == 1) || (peca == 'b' && deltaLinha == -1)) &&
        (deltaColuna == 1 || deltaColuna == -1)) {
        tabuleiro[destinoLinha][destinoColuna] = peca;
        tabuleiro[origemLinha][origemColuna] = ' ';
        VerificarPromocao(destinoLinha, destinoColuna);
        vez = (vez == 'p') ? 'b' : 'p';
        return;
    }

    // Movimento de captura
    if ((peca == 'p' && deltaLinha == 2) || (peca == 'b' && deltaLinha == -2) ||
        (peca == 'P' || peca == 'B') && (deltaLinha == 2 || deltaLinha == -2)) {

        int meioLinha = (origemLinha + destinoLinha) / 2;
        int meioColuna = (origemColuna + destinoColuna) / 2;
        char pecaMeio = tabuleiro[meioLinha][meioColuna];

        if (((peca == 'p' || peca == 'P') && (pecaMeio == 'b' || pecaMeio == 'B')) ||
            ((peca == 'b' || peca == 'B') && (pecaMeio == 'p' || pecaMeio == 'P'))) {

            tabuleiro[destinoLinha][destinoColuna] = peca;
            tabuleiro[origemLinha][origemColuna] = ' ';
            tabuleiro[meioLinha][meioColuna] = ' ';
            VerificarPromocao(destinoLinha, destinoColuna);
            vez = (vez == 'p') ? 'b' : 'p';
            return;
        }
    }

    printf("Movimento invalido!\n");
}

int main() {
    IniciarTabuleiro();
    int origemLinha, origemColuna, destinoLinha, destinoColuna;

    while (1) {
        MostrarTabuleiro();
        printf("\nVez do jogador: %s\n", (vez == 'p') ? "Pretas (p)" : "Brancas (b)");

        printf("Digite a linha e coluna da peca que deseja mover (1 a 8): ");
        scanf("%d %d", &origemLinha, &origemColuna);
        origemLinha--; // Ajuste para índice 0
        origemColuna--;

        printf("Digite a linha e coluna de destino (1 a 8): ");
        scanf("%d %d", &destinoLinha, &destinoColuna);
        destinoLinha--; // Ajuste para índice 0
        destinoColuna--;

        MoverPeca(origemLinha, origemColuna, destinoLinha, destinoColuna);
    }

    return 0;
}
