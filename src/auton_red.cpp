#include "robot-config.h"
#include "auton_red.h"

void autonRed(void)
{
    armMotor.setStopping(hold);
    clawMotor.setStopping(hold);
    armMotor.setTimeout(2, seconds);
    clawMotor.setTimeout(2, seconds);
    armMotor.setVelocity(100, percent);
    Drivetrain.setDriveVelocity(100, percent);
    Drivetrain.setTurnVelocity(40, percent);

    // Turns toggle to alliance color
    armMotor.spinFor(reverse, 900, degrees);
    Drivetrain.driveFor(forward, 450, mm);
    Drivetrain.driveFor(reverse, 850, mm);
    Drivetrain.setTimeout(1, seconds);
    Drivetrain.turnFor(right, 45, degrees);
    Drivetrain.setDriveVelocity(50, percent);
    Drivetrain.driveFor(forward, 450, mm);
    Drivetrain.setDriveVelocity(100, percent);
    Drivetrain.driveFor(reverse, 900, mm);
    Drivetrain.turnFor(right, 85, degrees);

    // Stacks preload onto the goal
    Drivetrain.setTimeout(1, seconds);
    Drivetrain.driveFor(forward, 700, mm);
    Drivetrain.setTimeout(1, seconds);
    Drivetrain.turn(right);
    wait(1.65, seconds);
    Drivetrain.stop();

    Drivetrain.drive(forward);
    wait(0.33, seconds);
    Drivetrain.stop();
    Drivetrain.setTimeout(1, seconds);
    Drivetrain.drive(forward);
    wait(0.33, seconds);
    Drivetrain.stop();
    Drivetrain.setTimeout(1, seconds);
    Drivetrain.drive(forward);
    wait(0.33, seconds);
    Drivetrain.stop();
    Drivetrain.setTimeout(1, seconds);

    Drivetrain.turnFor(left, 35, degrees);
    Drivetrain.setTimeout(1, seconds);
    Drivetrain.driveFor(reverse, 50, mm);
    armMotor.spinFor(forward, 850, degrees);
    clawMotor.spinFor(forward, 180, degrees);

    //     // Drives to the middle
    //     Drivetrain.setDriveVelocity(75, percent);
    //     for (int i = 0; i < 5; i++)
    //     {
    //         Drivetrain.driveFor(forward, 280, mm);
    //         Drivetrain.turnFor(right, 35, degrees);
    //     }
    //     Drivetrain.setTimeout(0.5, seconds);
    //     armMotor.spinFor(forward, 800, degrees);
    //     clawMotor.spinFor(reverse, 700, degrees);
}