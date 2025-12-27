#include <subjects.h>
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
