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

        current = rotation(mystring, current);
    }

    fclose(fptr);
    return 0;
}

int rotation(char string[max], int value)
{

}