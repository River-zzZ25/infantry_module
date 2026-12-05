cmake_minimum_required(VERSION 3.20)

# check BOARD variable
if(NOT BOARD)
    set(BOARD damiao_mc02)
    message("BOARD not defined, use default value: ${BOARD}")
else()
    message("Use BOARD: ${BOARD}")
endif()

# import zephyr library
find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})

# define cmake project
project(mec-chassis)

target_sources(app PRIVATE
    ./src/main.cpp
    # ./src/application/chassis_remote.cpp
    ./src/application/chassis_control.cpp
    
    ./src/chassis/chassis_mecanum.cpp

    # ./src/remote/remote.cpp
)

target_include_directories(app PRIVATE
    ./inc/chassis
    # ./inc/remote

    ./src/chassis/internal

)

#target link model