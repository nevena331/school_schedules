#pragma once

#include "subjects.h"
#include "day_schedule.h"

typedef struct node{
    day_scheudule_t* schedule;
    int num_of_children;
    struct node ** children;
}node_t;

node_t* create_root();
node_t* add_subject_to_one_schedule(node_t* current_schedule_node, subject_t* subject);
node_t* add_subject(node_t* root, subject_t* subject);

void print_tree(node_t* root);