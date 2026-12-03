#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <unistd.h>

#define TAM_NOME 20

void animacaoBomba() {
    
    for (int i = 4; i >= 0; i--) {
    printf("\033[H\033[J");

    printf(
        " ___________________ %*s. , ; .\n"
        "(___________________|%.*sX.;' .\n"
        "                     %*s' \"` ' `\n"
        "            TNT\n",
        i, "", i, "~~~~~~~", i, ""
    );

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
    
    if(vidaJog[opcao-1] == 0) 
        printf("O Jogador %d morreu!\n", opcao);
}

int main() {
    
    printf("###################################################\n");
    printf("###             BEM VINDO AO CATI'S!            ###\n");
    printf("###################################################\n");
    printf("\n");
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
        scanf("%s", &jogadores[i]);
    }
    
    // exemplo de texto colorido: printf("\033[31mSeu texto aqui\033[0m\n");

    while(true) {
        
        int opcao;
        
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
            break;
        }
    }

    return 0;
}


