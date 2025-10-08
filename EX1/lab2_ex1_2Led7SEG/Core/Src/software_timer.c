/*
 * software_timer.c
 *
 *  Created on: Sep 29, 2025
 *      Author: 5490 i7
 */


#include "software_timer.h"

int timer1_counter=0;
int timer1_flag=0;

void set_timer1(int duration)
{
	timer1_counter=duration;
	timer1_flag=0;
}

void timer_run()
{
	if (timer1_counter>0)
	{
		timer1_counter--;
		if (timer1_counter<=0)
		{
			timer1_flag=1;
		}
	}
}
