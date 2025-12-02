#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define max 50

//Function with I move my pointer
int rotation(char string[max], int value);

int main(void)
{
    FILE *fptr;
    int current = 50;
    char mystring[max];

    fptr = fopen("day1.txt", "r");
    
    while (fgets(mystring, max, fptr))
    {
        mystring[strcspn(mystring, '\n')] = 0;
        current = rotation(mystring, current);
    }

    fclose(fptr);
    return 0;
}

int rotation(char string[max], int value)
{
    int n = atoi(string + 1);
    if (strcmp(string[0], 'L'))
    {
        //It's a circle, so 0 - 1 = 99
        if ((value - n) < 0)
            value = 100 + value - n;
        else
            value = value - n;
    }
    else
    {
        if ((value + n) > 99)
            value = value + n - 100;
        else
            value = value + n;
    }
    return value;
}