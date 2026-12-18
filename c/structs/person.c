#include <stdlib.h>
#include <string.h>

typedef struct
{
    char chlp[50];
    int age;
    double height;
} Person;

void Person_Default(Person* const this ){
    strcpy(this->chlp, "Unknow");
    this->age = 0;
    this->height = 0.0;
}

void Person_Parameter(Person* const this, char* chlp, int age, double height){
    strncpy(this->chlp, chlp, sizeof(this->chlp) - 1);
    this->chlp[sizeof(this->chlp) - 1] = '\0';
    this->age = age;
    this->height = height;
}

int Person_getAge(const Person* this){
    return this->age;
}

char* getChlp(const Person* const this){
    char* chlp = malloc(strlen(this->chlp) + 1);
    if (!chlp) return NULL;
    strcpy(chlp, this->chlp);
    return chlp;
}
