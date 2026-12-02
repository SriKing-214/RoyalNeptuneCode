#include "4motor_robot-config.h"

const double DRIVE_SCALE = 1;

void usercontrol(void)
{
    while (true)
    {
        armMotor.setStopping(hold);
        clawMotor.setStopping(hold);

        double drivePower = Controller1.Axis3.position(percent) * 0.12;
        double turnPower = Controller1.Axis1.position(percent) * 0.12;

        // Calculate left and right motor voltages
        double leftVolts = drivePower + turnPower;
        double rightVolts = drivePower - turnPower;

        // Deadband (prevents motor drift when sticks are near center)
        if (fabs(leftVolts) < 0.5)
            leftVolts = 0;
        if (fabs(rightVolts) < 0.5)
            rightVolts = 0;

        leftDrive.spin(forward, leftVolts, voltageUnits::volt);
        rightDrive.spin(forward, rightVolts, voltageUnits::volt);

        // ---- Arm: L1 up, L2 down ----
        if (Controller1.ButtonL1.pressing())
        {
            armMotor.spin(forward, 75, percent);
        }
        else if (Controller1.ButtonL2.pressing())
        {
            armMotor.spin(reverse, 75, percent);
        }
        else
        {
            armMotor.stop(hold);
        }

        // ---- Claw: R1 close, R2 open ----
        if (Controller1.ButtonR1.pressing())
        {
            clawMotor.spin(forward, 50, percent);
        }
        else if (Controller1.ButtonR2.pressing())
        {
            clawMotor.spin(reverse, 50, percent);
        }
        else
        {
            clawMotor.stop(hold);
        }

        wait(10, msec);
    }
}