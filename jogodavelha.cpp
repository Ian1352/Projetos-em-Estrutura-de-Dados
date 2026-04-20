#include <stdio.h>

char mesa [3][3];

void inicializar(){
    int linha, coluna;
    for(linha = 0; linha < 3; linha++){
        for(coluna = 0; coluna < 3; coluna++){
            mesa[linha][coluna] = ' ';
        }
    }

}

void tabuleiro(){
    for(int linha = 0; linha < 3; linha++){
        printf(" %c | %c | %c\n", mesa[linha][0], mesa[linha][1], mesa[linha][2]);
        if(linha < 2)
            printf("---|---|---\n");
    }
}

void jogar(char jogador){
    int linha;
    int coluna;

    printf("Digite a posição da linha: ");
    scanf("%d", &linha);
    printf("Digite a posição da coluna: ");
    scanf("%d", &coluna);

    mesa[linha][coluna] = jogador;

}

int main(){
    char jogador;
    inicializar();
    
    for(int jogada = 0; jogada < 10; jogada++){
        if (jogada % 2 == 0){
            jogador = 'x';
            printf("Vez do jogador X\n");
        }else{
            jogador = 'O';
            printf("Vez do jogador O\n");
        }
        jogar(jogador);
        tabuleiro();
    }

    
    
    tabuleiro();

    return 0;
}