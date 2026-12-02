#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/calculator.h"

int main(int argc, char *argv[]) {

    if (argc == 3 && strcmp(argv[1], "car") == 0) {
        printf("%lf", _car(atof(argv[2])));
        return 0;
    }

    if (argc != 4) {
        printf("Erreur de parametres");
        return 1;
    }

    double a = atof(argv[2]);
    double b = atof(argv[3]);

    if (strcmp(argv[1], "add") == 0) {
        printf("%lf", _add(a, b));
    }
    else if (strcmp(argv[1], "sub") == 0) {
        printf("%lf", _sub(a, b));
    }
    else if (strcmp(argv[1], "mul") == 0) {
        printf("%lf", _mul(a, b));
    }
    else if (strcmp(argv[1], "div") == 0) {
        printf("%lf", _div(a, b));
    }
    else {
        printf("Erreur de parametres");
        return 1;
    }

    return 0;
}
