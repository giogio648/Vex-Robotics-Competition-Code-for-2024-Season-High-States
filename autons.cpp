#include "main.h"
#include "autons.hpp"

/////
// For installation, upgrading, documentations, and tutorials, check out our website!
// https://ez-robotics.github.io/EZ-Template/
/////

// These are out of 127
const int DRIVE_SPEED = 110;
const int TURN_SPEED = 90;
const int SWING_SPEED = 90;

pros::adi::Pneumatics viper_teeth('a', false);
pros::adi::Pneumatics knife('b', false);

///
//ez::Piston clampy('A');
// Constants
///
void default_constants() {
  chassis.pid_heading_constants_set(11, 0, 20);
  chassis.pid_drive_constants_set(20, 0, 100);
  chassis.pid_turn_constants_set(3, 0.05, 20, 15);
  chassis.pid_swing_constants_set(6, 0, 65);

  chassis.pid_turn_exit_condition_set(80_ms, 3_deg, 250_ms, 7_deg, 500_ms, 500_ms);
  chassis.pid_swing_exit_condition_set(80_ms, 3_deg, 250_ms, 7_deg, 500_ms, 500_ms);
  chassis.pid_drive_exit_condition_set(80_ms, 1_in, 250_ms, 3_in, 500_ms, 500_ms);

  chassis.pid_turn_chain_constant_set(3_deg);
  chassis.pid_swing_chain_constant_set(5_deg);
  chassis.pid_drive_chain_constant_set(3_in);

  chassis.slew_drive_constants_set(7_in, 80);
}




void turn_example() {
  //pros::delay(4700);
  chassis.pid_drive_set(35_in, DRIVE_SPEED, true);
  chassis.pid_wait();
  chassis.pid_turn_set(-90_deg, TURN_SPEED);
  chassis.pid_wait_quick_chain();
  viper_teeth.extend();
  chassis.pid_drive_set(11_in, 110, true);
  chassis.pid_wait();
  hook.move(-127);
  for(int i = 1;i<4;i++){
    chassis.pid_wait();
  }
  hook.move(0);
  chassis.pid_drive_set(-17_in, 70, true);
  chassis.pid_wait();
  chassis.pid_turn_set(-225_deg,TURN_SPEED);
  viper_teeth.retract();
  chassis.pid_wait();
  chassis.pid_drive_set(29_in, 70, true);
  chassis.pid_wait();
  viper_teeth.extend();
  chassis.pid_wait();
  hook.move(-127);
  chassis.pid_wait();  
  chassis.pid_turn_set(0_deg,TURN_SPEED);
  intake.move(-200);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-25_in, 75, true);
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_turn_set(30_deg,TURN_SPEED);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(32_in, 75, true);
  hook.move(0);
  intake.move(0);
}



void new_example() {
  chassis.pid_turn_set(-30_deg, TURN_SPEED, true);
  chassis.pid_wait();
  chassis.pid_drive_set(29_in, 65, true);
  chassis.pid_wait();
  viper_teeth.extend();
  chassis.pid_wait();
  chassis.pid_wait();
  for(int i=1;i<4;i++)
  {
    hook.move(-127);
    chassis.pid_wait();
  }
  //开局前跑抓住后套上圈
  chassis.pid_wait();
  chassis.pid_drive_set(2_in,75);
  chassis.pid_wait_quick_chain();
  chassis.pid_turn_set(-87_deg, TURN_SPEED, true);
  chassis.pid_wait();
  chassis.pid_drive_set(-36_in, 85);
   for(int i=1;i<8;i++){
    chassis.pid_wait();
    intake.move(-127);
    hook.move(-127);
  }
  chassis.pid_wait();
  chassis.pid_drive_set(7_in, 110);
  chassis.pid_wait();
  //后转跑过去抓第一个圈
  
  chassis.pid_turn_set(-180_deg, TURN_SPEED, true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-9_in, 75);
  chassis.pid_wait_quick_chain();
  intake.move(-127);
  for(int i =0;i<=12;i++){
    chassis.pid_wait();
  }
  chassis.pid_drive_set(4_in, 75);
  chassis.pid_wait_quick_chain();
  chassis.pid_turn_set(-90_deg,TURN_SPEED,true); 
  chassis.pid_wait();
  hook.move(0); 
  intake.move(0);
  chassis.pid_drive_set(30_in, 75);
  chassis.pid_wait();
  chassis.pid_turn_set(-45_deg,TURN_SPEED,true); 
  chassis.pid_wait();
  chassis.pid_drive_set(10_in, 75);
}


void new_example2() {
  chassis.pid_turn_set(30_deg, TURN_SPEED, true);
  chassis.pid_wait();
  chassis.pid_drive_set(29_in, 60, true);
  chassis.pid_wait();
  viper_teeth.extend();
  chassis.pid_wait();
  chassis.pid_wait();
  for(int i=1;i<4;i++)
  {
    hook.move(-127);
    chassis.pid_wait();
  }
  //开局前跑抓住后套上圈
  chassis.pid_wait();
  chassis.pid_drive_set(2_in,75);
  chassis.pid_wait_quick_chain();
  chassis.pid_turn_set(87_deg, TURN_SPEED, true);
  chassis.pid_wait();
  chassis.pid_drive_set(-37_in, 85);
   for(int i=1;i<8;i++){
    chassis.pid_wait();
    intake.move(-127);
    hook.move(-127);
  }
  chassis.pid_wait();
  chassis.pid_drive_set(7_in, 110);
  chassis.pid_wait();
  //后转跑过去抓第一个圈
  chassis.pid_turn_set(180_deg, TURN_SPEED, true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-10_in, 75);
  chassis.pid_wait_quick_chain();
  intake.move(-127);
  for(int i =0;i<=12;i++){
    chassis.pid_wait();
  }
  chassis.pid_drive_set(4_in, 75);
  chassis.pid_wait_quick_chain();
  chassis.pid_turn_set(90_deg,TURN_SPEED,true); 
  chassis.pid_wait();
  hook.move(0); 
  intake.move(0);
  chassis.pid_drive_set(37_in, 75);
  chassis.pid_wait_quick_chain();
  chassis.pid_turn_set(45_deg,TURN_SPEED,true); 
  chassis.pid_wait();
  chassis.pid_drive_set(8_in, 75);
}


void turn_example2() {
  //pros::delay(4700);
  chassis.pid_drive_set(35_in, DRIVE_SPEED, true);
  chassis.pid_wait();
  chassis.pid_turn_set(90_deg, TURN_SPEED);
  chassis.pid_wait_quick_chain();
  viper_teeth.extend();
  chassis.pid_drive_set(11_in, 110, true);
  chassis.pid_wait();
  hook.move(-127);
  for(int i = 1;i<4;i++){
    chassis.pid_wait();
  }
  hook.move(0);
  chassis.pid_drive_set(-17_in, 70, true);
  chassis.pid_wait();
  chassis.pid_turn_set(225_deg,TURN_SPEED);
  viper_teeth.retract();
  chassis.pid_wait();
  chassis.pid_drive_set(29_in, 70, true);
  chassis.pid_wait();
  viper_teeth.extend();
  intake.move(-127);
  chassis.pid_wait();
  hook.move(-127);
  chassis.pid_wait();  
  chassis.pid_turn_set(0_deg,TURN_SPEED);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-24_in, 75, true);
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_turn_set(-30_deg,TURN_SPEED);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(32_in, 75, true);
  hook.move(0);
  intake.move(0);
  viper_teeth.retract();
}





void skill(){
  //开局贴脸套圈
  chassis.pid_drive_set(5_in, 70, true);
  viper_teeth.extend();
  chassis.pid_wait();
  hook.move(-127);
  chassis.pid_wait();
  for(int i=1;i<2;i++)
  {
  chassis.pid_wait();
  }
  hook.move(0);
  viper_teeth.retract();
  chassis.pid_wait();
  chassis.pid_drive_set(-15_in, DRIVE_SPEED, true);
  chassis.pid_wait();
  chassis.pid_turn_set(-90_deg, TURN_SPEED);
  chassis.pid_wait();
  chassis.pid_drive_set(18_in,60,true);
  chassis.pid_wait();
  viper_teeth.extend();
  chassis.pid_wait();
  hook.move(-127);
  intake.move(-127);
  chassis.pid_wait();
  chassis.pid_turn_set(9_deg, TURN_SPEED);
  chassis.pid_wait();
  chassis.pid_drive_set(-17_in,110,true);
  chassis.pid_wait(); 
  chassis.pid_wait();
  chassis.pid_turn_set(73_deg, TURN_SPEED);
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_drive_set(-26_in,90,true);
  chassis.pid_wait(); 
  chassis.pid_turn_set(180_deg, 70);
  chassis.pid_wait(); 
  chassis.pid_wait();
  chassis.pid_drive_set(-20_in,90,true);
  chassis.pid_wait(); 
  chassis.pid_wait();
  chassis.pid_wait(); 
  chassis.pid_drive_set(-10_in,90,true);
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait(); 
  chassis.pid_turn_set(-75_deg,70);
  chassis.pid_wait();
  chassis.pid_drive_set(14_in,90,true);
  chassis.pid_wait();
  hook.move(0);
  intake.move(0);
  viper_teeth.retract();
  chassis.pid_wait();
  hook.move(127);
  chassis.pid_drive_set(-5_in,60,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(5_in,60,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-24_in,80,true);
  chassis.pid_wait_quick_chain();
  //红加结束
  chassis.pid_turn_set(88_deg,90);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(32_in,120,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(12_in,60,true);
  chassis.pid_wait_quick_chain();
  viper_teeth.extend();
  chassis.pid_wait();
  hook.move(-127);
  intake.move(-127);
  chassis.pid_wait(); 
  chassis.pid_turn_set(-5_deg, TURN_SPEED);
  chassis.pid_wait();
  chassis.pid_drive_set(-17_in,110,true);
  chassis.pid_wait(); 
  chassis.pid_wait();
  chassis.pid_turn_set(-75_deg, TURN_SPEED);
  chassis.pid_wait(); 
  chassis.pid_wait();
  chassis.pid_drive_set(-24_in,90,true);
  chassis.pid_wait(); 
  chassis.pid_turn_set(-180_deg, 70);
  chassis.pid_wait(); 
  chassis.pid_wait();
  chassis.pid_drive_set(-20_in,90,true);
  chassis.pid_wait(); 
  chassis.pid_wait();
  chassis.pid_drive_set(-10_in,90,true);
  chassis.pid_wait();
  chassis.pid_wait(); 
  chassis.pid_wait();
  chassis.pid_wait(); 
  chassis.pid_turn_set(60_deg,60);
  chassis.pid_wait();
  chassis.pid_drive_set(14_in,90,true);
  chassis.pid_wait();
  hook.move(0);
  intake.move(0);
  viper_teeth.retract();
  chassis.pid_wait();
  hook.move(127);
  chassis.pid_drive_set(-5_in,60,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(5_in,60,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-15_in,80,true);
  chassis.pid_wait_quick_chain();
  //红减结束
  chassis.pid_turn_set(-178_deg,TURN_SPEED);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(80_in,200,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(12_in,60,true);
  chassis.pid_wait();
  //
  chassis.pid_turn_set(-93_deg,90);
  chassis.pid_wait();
  chassis.pid_drive_set(18_in,200,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(10_in,60,true);
  chassis.pid_wait();
  viper_teeth.extend();
  hook.move(-127);
  intake.move(-127);
  chassis.pid_wait();
  //
  chassis.pid_turn_set(-90_deg,TURN_SPEED);
  chassis.pid_wait();
  chassis.pid_drive_set(-46_in,90,true);
  chassis.pid_wait();
  chassis.pid_drive_set(8_in,90,true);
  chassis.pid_wait_quick_chain();
  //
  chassis.pid_turn_set(-155_deg,70);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-45_in,50,true);
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_drive_set(20_in,60,true);
  chassis.pid_wait_quick_chain();
  //
  chassis.pid_turn_set(110_deg,70,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-20_in,200,true);
  chassis.pid_wait_quick_chain(); 
  //v
  chassis.pid_turn_set(30_deg,70);
  chassis.pid_wait_quick_chain();
  //
  chassis.pid_drive_set(-35_in,100,true);
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_drive_set(-5_in,50,true);
  chassis.pid_wait();
  chassis.pid_wait();
  //
  chassis.pid_turn_set(150_deg, TURN_SPEED);
  chassis.pid_wait();
  chassis.pid_drive_set(-50_in,200,true);
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_drive_set(-10_in,60,true);
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  chassis.pid_wait();
  hook.move(0);
  intake.move(0);
  viper_teeth.retract();
  //套圈结束，开推
  chassis.pid_turn_set(140_deg,TURN_SPEED,true);
  chassis.pid_drive_set(30_in,200,true);
  chassis.pid_wait();
  viper_teeth.extend();
  chassis.pid_turn_set(200_deg,TURN_SPEED);
  chassis.pid_drive_set(20_in, 200,true);
  chassis.pid_wait_quick_chain();
  viper_teeth.retract();
  chassis.pid_drive_set(-5_in,60,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(5_in,60,true);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(-15_in,80,true);
  chassis.pid_wait_quick_chain();
  //推完蓝加
  chassis.pid_turn_set(90_deg,TURN_SPEED);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(80_in,200,true);
  chassis.pid_wait_quick_chain();
  viper_teeth.extend();
  chassis.pid_wait_quick_chain();
  chassis.pid_turn_set(45_deg,TURN_SPEED);
  chassis.pid_wait_quick_chain();
  chassis.pid_drive_set(30_in,200,true);
  //推完蓝减，结束

}