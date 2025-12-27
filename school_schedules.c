#include <stdio.h>
#include <stdlib.h>

#include "subjects.h"
#include "day_schedule.h"
#include "schedule_tree.h"


int main(){

    subject_t** subjects = create_default_subjects();
    node_t* root = create_root();

    root = add_subject(root, subjects[0]);
    root = add_subject(root, subjects[1]);
    root = add_subject(root, subjects[2]);
    
    print_tree(root);

    return 0;
}