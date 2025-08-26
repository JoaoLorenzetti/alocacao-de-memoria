#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

char* Str(int vet);  

int main() {
    char vetor;  
    int i, j;
    char *p;

    printf("\nDigite o tamanho da string: ");
    scanf("%c", &vetor);
    getchar();  

    int tamanho = vetor - '0'; 

    p = Str(tamanho);  

    for(i = 0; i < tamanho; i++) {
        printf("\nDigite a letra para formar a palavra: ");
        scanf("%c", &p[i]);
        getchar();  
    }
    p[tamanho] = '\0';  

    
    for(i = 0, j = 0; p[i] != '\0'; i++) {
        char c = tolower(p[i]);  
        if(!(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')) {
            p[j++] = p[i];  
        }
    }
    p[j] = '\0';

    printf("\nString sem vogais: %s\n", p);
    free(p);  

    return 0;
}

char* Str(int vet) {
    return (char*)malloc((vet + 1) * sizeof(char));  
}