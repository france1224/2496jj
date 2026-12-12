#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

inline pros::Motor lift(20);
inline pros::Motor lift2(-19);//-538
// inline pros::adi::DigitalIn limit_switch('A');
inline pros::Motor claw(17);
inline pros::Motor toggle(15);