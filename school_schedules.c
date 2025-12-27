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
    printf("Root: ");
    print_schedule(root->schedule);
    printf("Children:\n");
    for(int i = 0; i < root->num_of_children; i++){
        print_schedule(root->children[i]->schedule);
    }
    printf("Grandchildren1:\n");
    for(int i = 0; i <root->children[0]->num_of_children; i++){
        print_schedule(root->children[0]->children[i]->schedule);
    }
    printf("Grandchildren11:\n");
    for(int i = 0; i <root->children[0]->children[0]->num_of_children; i++){
        print_schedule(root->children[0]->children[0]->children[i]->schedule);
    }

    return 0;
}