# ♟️ Jogo de Damas em C

Projeto em **C** que implementa um jogo de **Damas** jogável no terminal.  
Permite jogar entre dois jogadores humanos, com regras básicas de movimentos, capturas e promoções para Dama.

---

## ✨ Funcionalidades

✔️ Tabuleiro 8x8 inicializado automaticamente  
✔️ Jogador **preto (`p`)** sempre começa  
✔️ Movimentos simples na diagonal (uma casa)  
✔️ Captura de peças adversárias pulando por cima  
✔️ Promoção para **Dama (`P` ou `B`)**  
✔️ Alternância automática entre turnos  
✔️ Validação de jogadas:  
   - Posição fora do tabuleiro  
   - Destino ocupado  
   - Jogador tentando mover peça errada  
   - Movimento inválido  

---

## 🖥️ Como jogar

1. Compile o código:

```bash
gcc damas.c -o damas