#include <stdio.h>
#include <stdlib.h>

#include "subjects.h"
#include "day_schedule.h"



int main(){
    constraints_t constraints[2] = {NOT_LAST, NONE};
    subject_t* math = create_subject("math", "smith", 2, constraints);
    constraints[0] = LAST;
    subject_t* pe = create_subject("PE", "peev", 1, constraints);
    constraints[0] = NOT_FIRST;
    constraints[1] = NOT_LAST;
    subject_t* literature = create_subject("literature", "patrick", 2, constraints);
    print_subject(math);
    print_subject(pe);
    print_subject(literature);
    return 0;
}