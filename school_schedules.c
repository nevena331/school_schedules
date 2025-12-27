#include <stdio.h>
#include <stdlib.h>

#include "subjects.h"
#include "day_schedule.h"



int main(){
    constraints_t constraints[2] = {NONE, NONE};
    subject_t* math = create_subject("math", "smith", 2, constraints);
    constraints[0] = LAST;
    subject_t* pe = create_subject("PE", "peev", 1, constraints);
    constraints[0] = NOT_FIRST;
    constraints[1] = NOT_LAST;
    subject_t* literature = create_subject("literature", "patrick", 1, constraints);
    print_subject(math);
    print_subject(pe);
    print_subject(literature);

    day_scheudule_t* root_schedule = create_empty_schedule();
    print_schedule(root_schedule);
    day_scheudule_t** math_schedules = create_schedules(root_schedule, math);
    print_schedule(math_schedules[0]);
    day_scheudule_t** literature_schedules = create_schedules(math_schedules[0], literature);
    for(int i = 0; literature_schedules[i] != NULL; i++){
        print_schedule(literature_schedules[i]);
    }

    return 0;
}