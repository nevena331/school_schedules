#include <stdio.h>
#include <stdlib.h>

#include "subjects.h"
#include "day_schedule.h"



int main(){

    subject_t** subjects = create_default_subjects();

    day_scheudule_t* root_schedule = create_empty_schedule();
    print_schedule(root_schedule);

    return 0;
}