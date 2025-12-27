#pragma once

#define MAX_SUBJECT_TITLE_LENGTH 14
#define MAX_TEACHER_NAME_LENGTH 23
#include <stdio.h>
#include <stdlib.h>

#define CHECK_ALLOC(PTR)                  \
if (PTR == NULL)                          \
{                                         \
    printf("Memory allocation failed\n"); \
    exit(1);                              \
}

typedef enum{
    NONE = 0,
    FIRST, 
    LAST, 
    NOT_FIRST, 
    NOT_LAST
} constraints_t;

typedef struct{
    char title[MAX_SUBJECT_TITLE_LENGTH + 1];
    char teacher[MAX_TEACHER_NAME_LENGTH + 1];
    int length;
    constraints_t constraints[2];
}subject_t;

subject_t* create_subject(char* title, char* teacher, int length, constraints_t* constraints);
void print_subject(subject_t* subject);

subject_t** create_default_subjects();