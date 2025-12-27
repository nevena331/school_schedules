#include "subjects.h"
#include <string.h>

subject_t* create_subject(char* title, char* teacher, int length, constraints_t* constraints){
    subject_t* new_subject = malloc(sizeof(subject_t));
    CHECK_ALLOC(new_subject);
    strcpy(new_subject->title, title);
    strcpy(new_subject->teacher, teacher);
    new_subject->length = length;
    new_subject->constraints[0] = constraints[0];
    new_subject->constraints[1] = constraints[1];
    return new_subject;
}

void print_subject(subject_t* subject){
    printf("Subject: %s\n", subject->title);
    printf("Teacher: %s\n", subject->teacher);
    printf("Length: %d\n", subject->length);
    printf("Constraints: ");
    for(int i = 0; subject->constraints[i] != NONE; i++){
        switch(subject->constraints[i]){
            case FIRST:
                printf("FIRST, ");
                break;
            case LAST:
                printf("LAST, ");
                break;
            case NOT_FIRST:
                printf("NOT_FIRST, ");
                break;
            case NOT_LAST:
                printf("NOT_LAST, ");
                break;
            default:
                break;
        }
    }
    printf("\n");
}

subject_t** create_default_subjects(){
    subject_t** subjects = malloc(4* sizeof(subject_t*));

    constraints_t constraints[2] = {NONE, NONE};
    subject_t* math = create_subject("math", "smith", 2, constraints);
    subjects[0] = math;

    constraints[0] = FIRST;
    subject_t* pe = create_subject("PE", "peev", 3, constraints);
    subjects[1] = pe;

    constraints[0] = NOT_FIRST;
    constraints[1] = NOT_LAST;
    subject_t* literature = create_subject("literature", "patrick", 2, constraints);
    subjects[2] = literature;


    constraints[0] = LAST;
    constraints[1] = NONE;
    subject_t* english = create_subject("english", "perunika", 1, constraints);
    subjects[3] = english;

    print_subject(subjects[0]);
    print_subject(subjects[1]);
    print_subject(subjects[2]);
    print_subject(subjects[3]);

    return subjects;
}