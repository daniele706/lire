#include <stdio.h>
 #define convertion 1936.26
 int main(void) { 
int scelta;
double valore;
      printf("1. Euro -> Lire\n"); 
      printf("2. Lire -> Euro\n");
       printf("Scegli un'opzione: "); 
       scanf("%d", &scelta); 
       
if (scelta == 1) {
    printf("Inserisci il valore in euro: "); 
    scanf("%lf", &valore); 
    printf("%.2f euro = %.2f lire\n", valore, valore * convertion);
     } else if (scelta == 2) { 
    printf("Inserisci il valore in lire: ");
    scanf("%lf", &valore);
    printf("%.2f lire = %.2f euro\n", valore, valore / convertion); 
} else {
     printf("Operazione non riconosciuta.\n"); 
} 
return 0; 
}