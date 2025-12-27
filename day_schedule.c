#include <stdlib.h>
#include <stdlib.h>

#include "day_schedule.h"

static day_scheudule_t* copy_schedule(day_scheudule_t* original){
    day_scheudule_t* copy = (day_scheudule_t*)malloc(sizeof(day_scheudule_t));
    CHECK_ALLOC(copy);
    for(int i = 0; i < 8; i++){
        copy->slots[i] = original->slots[i];
    }
    return copy;
}

static int check_constraints(day_scheudule_t* schedule, subject_t* subject){
    int allright;
    for(int i = 0; i < 2; i++){
        allright = 1;
        switch(subject->constraints[i]){
            case FIRST: 
                if(schedule->slots[0] != subject){
                    allright = 0;
                }
                break;
            case LAST:
                if(schedule->slots[7] != subject){
                    allright = 0;
                }
                break;
            case NOT_FIRST:
                if(schedule->slots[0] == subject){
                    allright = 0;
                }
                break;
            case NOT_LAST:
                if(schedule->slots[7] == subject){
                    allright = 0;
                }
                break;
            default:
                break;
        }
        if(!allright){
            break;
        }
    }
    return allright;
}


day_scheudule_t** create_schedules(day_scheudule_t* root_schedule, subject_t* subject){
    day_scheudule_t** schedules = calloc(8, sizeof(day_scheudule_t*));
    CHECK_ALLOC(schedules);
    for(int i = 0; i < 8; i++){
        schedules[i] = NULL;
    }
    int valid_schedules = 0;
    
    day_scheudule_t* new_schedule = copy_schedule(root_schedule);
    for(int i = 0; i < 8; i++){
        new_schedule = copy_schedule(root_schedule);
        int valid_schedule = 1;
        for(int j = 0; j < subject->length; j++){
            if(j + i > 7){
                valid_schedule = 0;
                break;
            }
            if(new_schedule->slots[i+j] != NULL){
                valid_schedule = 0;
                break;
            }
            new_schedule->slots[i+j] = subject;
        }
        if(valid_schedule && check_constraints(new_schedule, subject)){
            valid_schedules++;
            schedules[valid_schedules - 1] = new_schedule;
        }else{
            free(new_schedule);
        }
    }
    return schedules;
}


day_scheudule_t* create_empty_schedule(){
    day_scheudule_t* new_schedule = malloc(sizeof(day_scheudule_t));
    for(int i = 0; i < 8; i++){
        new_schedule->slots[i] = NULL;
    }
    return new_schedule;
}

void print_schedule(day_scheudule_t* schedule){
    printf("Schedule:\n");
    for(int i = 0; i < 8; i++){
        printf("%d: ", i + 1);
        if(schedule->slots[i] == NULL){
            printf("-\n");
        }else{
            printf("%s\n", schedule->slots[i]->title);
        }
    }
    printf("\n");
    return;
}

void free_schedule(day_scheudule_t* schedule){
    free(schedule);
}