# Set the minimum version of CMake that can be used
# To find the cmake version run
# $ cmake --version
cmake_minimum_required(VERSION 3.5)

# Set the project name
project (school_schedules)

# Add an executable with the above sources
add_executable(school_schedules
    school_schedules.c
    day_schedule.c
    subjects.c
    schedule_tree.c
)

# Set the directories that should be included in the build command for this target
# when running gcc these will be included as -I/directory/path/
target_include_directories(school_schedules
    PRIVATE 
        ${PROJECT_SOURCE_DIR}
)
