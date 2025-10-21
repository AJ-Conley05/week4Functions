/* Passing by reference */

#include <stdio.h>
#include <stdlib.h>

/* takes a pointer to a value as input and changes
   to give the output - value return */
void increment(int*);
void decrement(int*);
void uppercase(int*);
/* takes a string (char array - pointer to first char)
   and outputs the lenght (not including null terminator). */
int countCharacters(char*);
int countUppercase(char*);

int main(int argc, char** argv)
{
    char test[] = "Hello";

    char uString[] = "OwO";

    int count = 0;

    int num = 6;

    int newNum = 0;

    int countU = 0;

    count = countCharacters(test);

    countU = countUppercase(uString);

    newNum = (num);


    printf("Test string length is %d \n", count);

    /* take into account null terminator */
    /* note: takes a pointer must take address of count */
    increment(&count);

    printf("Test string (including null) length is %d\n", count);

    decrement(&newNum);

    printf("The number is: %d\n", newNum);

    uppercase(&countU);

    printf("The number of uppercase letters are: %d\n", countU);


    exit(0);


}

void increment(int* x)
{
    /* Use * to get from pointer to
       value it points to */
    *x = *x + 1;
}

void decrement(int* x)
{
    *x = *x - 1;
}

void uppercase(int* x)
{

    *x = *x;
}

int countCharacters(char* str)
{
    /* work though the chars, look for null */
    int  i = 0;
    while (str[i] != '\0')
    {
        i++;
    }

    return i;
}


int countUppercase(char* str)
{
    int  i = 0;
    int count = 0;
    while (str[i] != '\0')
    {
        if (str[i] < 91 && str[i] > 64)
        {
            count++;
        }
        i++;
    }

    return(count);
}

