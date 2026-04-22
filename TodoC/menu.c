#include <stdio.h>
#include "functions.h"
void generateMenu(char *title, char *options[], int size)
{
    printf("----%s----\n",title);
    for (int i = 0; i < size; ++i) {
        printf("%d. %s\n",i,options[i]);
    }
}