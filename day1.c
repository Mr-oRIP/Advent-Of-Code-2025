#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define max 50

//Function with I move my pointer
int rotation(char string[max], int value);
//Function for counting extra 0
int extra(char string[max], int value);

int main(void)
{
    FILE *fptr;
    int current = 50, count = 0;
    char mystring[max];

    fptr = fopen("day1.txt", "r");
    
    while (fgets(mystring, max, fptr))
    {
        mystring[strcspn(mystring, "\n")] = 0;
        count += extra(mystring, current);
        current = rotation(mystring, current);
    }

    fclose(fptr);

    printf("Counter: %d\n", count);

    return 0;
}

int rotation(char string[max], int value)
{
    int n = atoi(string + 1);
    
    // Logica semplificata con i moduli
    if (string[0] == 'R')
        value = (value + n) % 100;
    else 
    {
        // Per gestire i negativi in C correttamente:
        // (value - n) può diventare negativo. 
        // Usiamo la logica modulare sicura:
        int temp = (value - (n % 100));
        if (temp < 0) temp += 100;
        value = temp % 100;
    }
    return value;
}

int extra(char string[max], int value)
{
    int n = atoi(string + 1);
    
    if (string[0] == 'R') {
        // Logica per DESTRA:
        // Ogni volta che superiamo un multiplo di 100, abbiamo toccato lo 0.
        // Esempio: sono a 90, +10 passi = 100. 100/100 = 1 tocco.
        // Esempio: sono a 90, +110 passi = 200. 200/100 = 2 tocchi.
        return (value + n) / 100;
    } 
    else { // 'L'
        // Logica per SINISTRA:
        // È la distanza per arrivare a 0 andando indietro.
        // Se sono a 50, mi servono 50 passi per il primo 0.
        // Se sono a 0, mi servono 100 passi per tornare a 0 (giro completo).
        int dist_to_0 = (value == 0) ? 100 : value;
        
        // Se i passi n sono meno della distanza per lo 0, non lo tocco mai.
        if (n < dist_to_0)
            return 0;
        else
            return 1 + (n - dist_to_0) / 100; // Tocco il primo 0, poi ogni 100 passi successivi ne tocco un altro.
        
    }
}