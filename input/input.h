#ifndef INPUT_H
#define INPUT_H

#include <stdio.h>
#include <string.h>
#include <limits.h>
#include <errno.h>
#include <stdlib.h>
#include <math.h>

// we declare an "interface" where we then make our own implementation of the following declared integer functions

int ReadInt(int *number);
int ReadDouble(double *number);
int ReadString(char *string, int size);
int ReadColor(const char *color);
int ReadNatural(int *number);

#endif
