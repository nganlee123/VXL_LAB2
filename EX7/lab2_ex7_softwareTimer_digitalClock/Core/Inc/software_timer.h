/*
 * sorfware_timer.h
 *
 *  Created on: Sep 29, 2025
 *      Author: 5490 i7
 */

#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_

extern int timer0_flag;
extern int timer1_flag;
extern int timer2_flag;
extern int timer3_flag;
extern int led_matrix_flag;
extern int shift_flag;

void setTimer0(int duration);
void setTimer1(int duration);
void setTimer2(int duration);
void setTimer3(int duration);
void setLedMatrixTimer(int duration);
void setShiftTimer(int duration);

void timer_run();

#endif /* INC_SOFTWARE_TIMER_H_ */
