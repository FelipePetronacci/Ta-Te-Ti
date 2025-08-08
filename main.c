#include <stdio.h>
#include <stdlib.h>

char whoWon(char a[9]){
    int columna = 0;
    int fila  = 0;
        for(int i = 0; i < 3; i++){
            if (a[columna] == a[columna + 3] && a[columna + 3] == a[columna + 6] && a[columna + 6] == a[columna]) return a[columna];
            columna++;
            if (a[fila] == a[fila + 1] && a[fila + 1] == a[fila + 2] && a[fila + 2] == a[fila]) return a[fila];
            fila = fila + 3;
            if (a[0] == a[4] && a[4] == a[8] && a[8] == a[0]) return 'X';
            if (a[2] == a[4] && a[4] == a[6] && a[6] == a[2]) return 'X';
        }
    return 0;
}
 
int main(){
    char a[9] = {'0', '1', '2', '3', '4', '5', '6', '7', '8'};
    printf("_0_|_1_|_2_\n");
    printf("_3_|_4_|_5_\n");
    printf(" 6 | 7 | 8 \n");
    int c = 0;

        for(int i = 0; i < 9; i++){
            int b = 0;
            scanf("%d", &b);
            if (a[b] != 'X' && a[b] != 'O'){
                a[b] = c % 2 == 0 ? 'X' : 'O';
            } else{
                printf("Posicion ocupada eliga otra\n");
                scanf("%d", &b);
                a[b] = c % 2 == 0 ? 'X' : 'O';
            }
            printf("_%c_|_%c_|_%c_\n", a[0], a[1], a[2]);
            printf("_%c_|_%c_|_%c_\n", a[3], a[4], a[5]);
            printf(" %c | %c | %c \n", a[6], a[7], a[8]);
            c++;
            if (whoWon(a) == 'X'){
                printf("Ganador X");
                return 0;
            }
            if (whoWon(a) == 'O'){
                printf("Ganador O");
                return 0;
            }
        }
}
