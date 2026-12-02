#include "robot-config.h"

brain Brain;
controller Controller1 = controller(primary);

// 4 drive motors (right side reversed)
motor leftFront = motor(PORT1, false);
motor leftBack = motor(PORT3, false);
motor rightFront = motor(PORT4, true);
motor rightBack = motor(PORT2, true);

motor armMotor = motor(PORT8, false);
motor clawMotor = motor(PORT6, false);

motor_group leftDrive = motor_group(leftFront, leftBack);
motor_group rightDrive = motor_group(rightFront, rightBack);

drivetrain Drivetrain = drivetrain(
    leftDrive, rightDrive,
    259.34, // wheelTravel (mm)
    320,    // trackWidth (mm)
    130,    // wheelBase (mm)
    mm, 1.0);