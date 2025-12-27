#include <stdio.h>
#include <stdlib.h>

#include "schedule_tree.h"

node_t* create_root(){
    node_t* root = (node_t*)malloc(sizeof(node_t));
    root->schedule = create_empty_schedule();
    root->num_of_children = 0;
    root->children = NULL;
    return root;
}

static node_t* create_node(day_scheudule_t* schedule){
    node_t* new_node = (node_t*)malloc(sizeof(node_t));
    new_node->schedule = schedule;
    new_node->num_of_children = 0;
    new_node->children = NULL;
    return new_node;
}

static void free_node(node_t* node){
    free_schedule(node->schedule);
    free(node);
}

node_t* add_subject_to_one_schedule(node_t* current_schedule_node, subject_t* subject){
    day_scheudule_t** schedeules_to_add = create_schedules(current_schedule_node->schedule, subject);
    for(int i = 0; schedeules_to_add[i] != NULL; i++){
        current_schedule_node->children = realloc(current_schedule_node->children, (i + 1)* sizeof(node_t*));
        node_t* new_node = create_node(schedeules_to_add[i]);
        current_schedule_node->children[i] = new_node;
        current_schedule_node->num_of_children++;
    }
    if(current_schedule_node->num_of_children == 0){
        free_node(current_schedule_node);
        return NULL;
    }
    free(schedeules_to_add);
    return current_schedule_node;
}

static void remove_excess_child(node_t* root, int i){
    for(; i < root->num_of_children - 1; i++){
        root->children[i] = root->children[i + 1];
    }
    root->num_of_children--;
    root->children = realloc(root->children, root->num_of_children * sizeof(node_t*));
}

node_t* add_subject(node_t* root, subject_t* subject){
    if(root->num_of_children == 0){
        root = add_subject_to_one_schedule(root, subject); 
    }else{
        for(int i = 0; i < root->num_of_children; i++){
            root->children[i] = add_subject(root->children[i], subject);
            if(root->children[i] == NULL){
                remove_excess_child(root, i);
                i--;
            }
        }
        if(root->num_of_children == 0){
            free_node(root);
            root = NULL;
        }
    }
    return root;
}

void print_tree(node_t* root){
    if(root == NULL){
        return;
    }
    print_schedule(root->schedule);
    for(int i = 0; i < root->num_of_children; i++){
        print_tree(root->children[i]);
    }
}