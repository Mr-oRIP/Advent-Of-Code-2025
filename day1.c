#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define max 50

//Function with I move my pointer
int rotation(char string[max], int value);

int main(void)
{
    FILE *fptr;
    int current = 50, count = 0;
    char mystring[max];

    fptr = fopen("day1.txt", "r");
    
    while (fgets(mystring, max, fptr))
    {
        mystring[strcspn(mystring, "\n")] = 0;
        current = rotation(mystring, current);
        if (current == 0)
            count++;
    }

    fclose(fptr);

    printf("Counter: %d", count);

    return 0;
}

int rotation(char string[max], int value)
{
    int n = atoi(string + 1);

    //It's a circle, so 0 - 1 = 99
    //Removing useful complete rotation
    n = n % 100;
    if (string[0] == 'L')
    {
        value -= n;
        if (value < 0)
            value += 100;
    }
    else
    {
        value += n;
        if (value > 99)
            value -= 100;
    }
    return value;
}