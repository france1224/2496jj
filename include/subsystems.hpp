#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

inline pros::Motor lift(6);
inline pros::Motor lift2(5);//-538
// inline pros::adi::DigitalIn limit_switch('A');
inline pros::adi::DigitalOut claw('B', false);