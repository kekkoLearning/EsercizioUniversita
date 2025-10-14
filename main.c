#include <stdio.h>
#include<stdlib.h>
int a = 0;
int b = 0;

void menu() {
printf("\n--- MENU ---\n");
printf("0. uscire dal menu\n");
printf("1. comparare 2 numeri\n");
printf("2. compara N numeri\n");
printf("3. Pulisci lo schermo\n");
printf("4. Compara 2 date\n");
}

void compara()
{
             printf("Inserisci il primo numero: ");
         scanf("%d", &a);
         printf("Inserisci il secondo numero: ");
         scanf("%d", &b);
    if (a>b)
        {
        printf("Il numero maggiore e' : %d ", a);
        }
    else
        {

        printf("Il numero maggiore e' : %d ", b);
        }
}

void comparaN()
{
    int max = 0;
    int n;
    printf("Inserisci quanti numeri vuoi comparare: ");
    scanf("%d", &n);
    for(int i = 0 ; i<n ; i++)
    {


    printf("Inserisci il %d numero\n", i + 1);
    scanf("%d", &a);
    if(max<a)
    {
        max = a;
    }
    }
    printf("Il massimo tra i numeri inseriti e' : %d", max);
}

void comparadata()
{
    int anno, anno1;
    int mese, mese1;
    int giorno, giorno1;
    printf("inserisci la prima data giorno/mese/anno : ");
    scanf("%d%d%d" , &giorno , &mese , &anno);
    printf("inserisci la seconda data giorno/mese/anno : ");
    scanf("%d%d%d" , &giorno1 , &mese1 , &anno1);
    if((anno*10000 + mese*100 + giorno) < (anno1*10000 + mese1*100 + giorno1))
    {
        printf("La data : %d/%d/%02d viene prima di %d/%d/%02d\n" , giorno,mese,anno,giorno1,mese1,anno1);
    }
    else if ((anno*10000 + mese*100 + giorno) > (anno1*10000 + mese1*100 + giorno1))
    {

        printf("La data : %d/%d/%02d viene prima di %d/%d/%02d\n", giorno1,mese1,anno1,giorno,mese,anno);
    }
    else {
        printf("Le due date sono uguali\n");
    }
}
int main()
{
    int scelta = -1;
    while (scelta!=0){
            menu();
            scanf("%d", &scelta);
     switch (scelta) {
     case 0:
        printf("\nStai uscendo dal programma...\n");
        break;
     case 1:
         compara();
     break;
     case 2:
        comparaN();
        break;
     case 3:
        system("cls");
        break;
     case 4:
        comparadata();
        break;
     default:
        printf("ERRORE:: SCELTA INDEFINITA\n");
        break;
    }
}

return 0;
}
