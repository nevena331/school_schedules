#pragma once

#include "subjects.h"

typedef struct{
    subject_t* slots[8];
}day_scheudule_t;


day_scheudule_t** create_schedules(day_scheudule_t* root_schedule, subject_t* subject);
day_scheudule_t* create_empty_schedule();

void print_schedule(day_scheudule_t* schedule);
void free_schedule(day_scheudule_t* schedule);