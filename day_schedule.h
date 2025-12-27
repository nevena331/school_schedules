#pragma once

#include "subjects.h"

typedef struct{
    subject_t* slots[8];
}day_scheudule_t;


day_scheudule_t** create_schedule(day_scheudule_t* base_schedule, subject_t* subject);