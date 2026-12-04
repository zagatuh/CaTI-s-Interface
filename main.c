#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#define TAM_NOME 20

void exibirTrofeu() {
    
    printf("\033[93m");
    printf(
            "⠀⠀⠀⠀⣠⠤⠤⣄⣠⣤⣤⡤⠤⠤⠤⠤⠤⠤⠤⣤⣠⠒⠒⠲⣄⠀⠀⠀⠀⠀\n"
            "⠀⠀⠀⡜⢁⡶⠶⢤⡇⠀⠈⠉⠉⠉⠉⠉⠉⠉⠉⠉⠳⠒⠲⡄⠘⡆⠀⠀⠀⠀\n"
            "⠀⠀⠀⡇⢸⠀⠀⠀⡃⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⡇⠀⠀⢹⠀⢸⠀⠀\n"
            "⠀⠀⠀⢧⠘⣆⠀⠀⡇⠀⠀⠀ WINNER⠀⠀⠀⢰⠇⠀⢠⠇⢰⠃⠀⠀\n"
            "⠀⠀⠀⠈⢦⡘⠦⣀⠹⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⡞⣀⡜⠀⡸⠁⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠙⠦⣌⡙⠻⣄⠀⠀⠀⠀⠀⠀⠀⠀⣠⠞⠋⣁⡴⠚⠁⠀⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠀⠀⠀⠉⠉⠚⠳⣄⠀⠀⠀⠀⣠⠖⠓⠋⠉⠀⠀⠀⠀⠀⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⢳⡀⠀⡼⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⡇⠸⡇⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⡜⠀⠀⢳⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣞⣀⣀⣀⣀⣳⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣾⠉⠉⠉⠉⠉⠉⢹⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⡷⠤⠤⠤⠤⠤⠤⠼⡄⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
            "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⠓⠒⠒⠒⠒⠒⠒⠒⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
            );
    printf("\033[0m\n");        
}

void animacaoBomba() {
    
    for (int i = 3; i >= 0; i--) {
    printf("\033[H\033[J");
    
    printf("\033[91m");
    printf(
        " ___________________ %*s. , ; .\n"
        "(___________________|%.*sX.;' .\n"
        "                     %*s' \"` ' `\n"
        "            TNT\n",
        i, "", i, "~~~~~~~", i, ""
    );
    printf("\033[0m\n");
    fflush(stdout);
    sleep(1);
}

    printf("\033[H\033[J");

    printf(
        "             .  *  .\n"
        "          *    BOOM!   *\n"
        "             .  *  .\n"
        "       \\   |   /\n"
        "        \\  |  /\n"
        "         \\ | /\n"
        "          TNT\n"
    );
    
    
    sleep(1);
    
    printf("\033[H\033[J");
}

bool temVencedor(int vidaJog[], int qtdJog) {
    
    int counter = 0;
    
    for(int i = 0; i < qtdJog; i++) {
        if(vidaJog[i] == 0) 
            counter++;
    }
    
    if(counter == qtdJog - 1) {
        return true;
    }
    
    return false;
}

void exibirStatus(int vidaJog[], char jogadores[][TAM_NOME], int qtdJog) {
    
    printf("\033[H\033[J");
    
    printf("###################################################\n");
    printf("###             STATUS DOS JOGADORES            ###\n");
    printf("###################################################\n");
    
    for(int i = 0; i < qtdJog; i++) {
            printf("%d - %s [\033[92m", i+1, jogadores[i]);
            for (int j = 0; j < vidaJog[i]; j++) {
                if(vidaJog[i] == 1) {
                     printf("\033[91m#\033[0m");
                } else {
                    printf("#");    
                }
            }
            //essa bosta aqui fecha o comando de pintar o texto, tem q deixar fora do for se nao buga
            printf("\033[0m]\n");
            
        }
}

bool verificaMorto(int vidaJog[], int opcao) {
    
    if(vidaJog[opcao-1] == 0) {
            printf("Esse jogador já morreu! Selecione outro\n");
            sleep(1);
            return true;
        }
    return false;
}

void morreu(int vidaJog[], int opcao) {
    
    //opcao-1 por causa do indice (ex: 1 - Pedro = indice 0)
    if(vidaJog[opcao-1] == 0) 
        printf("O Jogador %d morreu!\n", opcao);
}

int main() {
    
    int opcao, opcaoMenu;
    
    printf("###################################################\n");
    printf("###             BEM VINDO AO CATI'S!            ###\n");
    printf("###################################################\n");
    printf("\n");
    printf("                [1] INICIAR PARTIDA                \n");
    printf("\n");
    printf("                [2] REGRAS DO JOGO                 \n");
    printf("\n");
    printf("                [3] CONFIGURAÇÕES                  \n");
    printf("\n");
    printf("                [4] SAIR                \n");
    
    while(true) {
        printf("\nDigite a opção: ");
        scanf("%d", &opcaoMenu);
        printf("\n");
    
        switch (opcaoMenu) {
            case 1: {
                printf("Primeiramente, digite o número de jogadores: ");
                int qtdJog;
                scanf("%d", &qtdJog);
                
                if(qtdJog == 1) {
                    printf("O minímo de jogadores é 2!");
                    return -1;
                }
                
                if(qtdJog > 6) {
                    printf("O limite são 6 jogadores!");
                    return -1;
                }
                
                char jogadores[qtdJog][TAM_NOME];
                
                int vidaJog[qtdJog];
            
                for (int i = 0; i < qtdJog; i++) {
                    vidaJog[i] = 4;
                }
                
                for(int i = 0; i < qtdJog; i++) {
                    printf("Digite o nome do Jogador %d: ", i+1);
                    scanf(" %[^\n]", jogadores[i]);
                }
            
                // exemplo de texto colorido: printf("\033[31mSeu texto aqui\033[0m\n");
            
                while(true) {
                    
                    exibirStatus(vidaJog, jogadores, qtdJog);
                    
                    scanf("%d", &opcao);
                    
                    // verifica se o jogador já está morto
                    
                    if(verificaMorto(vidaJog, opcao))
                        continue;
                    
                    // se não, ele perde uma vida
                    
                    vidaJog[opcao-1]--;
                    animacaoBomba();
                    
                    // e se morrer após perder essa vida, aparece uma mensagem
            
                    morreu(vidaJog, opcao);
                    
                    if(temVencedor(vidaJog, qtdJog)) {
                        printf("Temos um vencedor!\n");
                        exibirTrofeu();
                        break;
                    }
                }
            }
                break;
            case 2: {
                printf("Não tem nada");
                break;
            }
            
            case 3: {
                
                
            }
            case 4: {
                char opcaoSair;
                printf("Tem certeza que deseja sair?\n");
                printf("S/N:");
                scanf(" %c", &opcaoSair);
                if(opcaoSair == 'S' || opcaoSair == 's') {
                    printf("\nBom, Adeus!");
                    sleep(1);
                    exit(0);
                }else {
                    break;    
                }  
                
            }
        }
    }
    return 0;
}


