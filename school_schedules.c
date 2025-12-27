#include <stdio.h>
#include <stdlib.h>

#include "subjects.h"
#include "day_schedule.h"
#include "schedule_tree.h"


int main(){

    subject_t** subjects = create_default_subjects();
    node_t* root = create_root();
    root = add_subject_to_one_schedule(root, subjects[0]);
    printf("Root: ");
    print_schedule(root->schedule);
    printf("Children:\n");
    for(int i = 0; i < root->num_of_children; i++){
        print_schedule(root->children[i]->schedule);
    }

    return 0;
}