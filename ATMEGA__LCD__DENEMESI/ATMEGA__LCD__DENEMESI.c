/*
 * ATMEGA__LCD__DENEMESI.c
 *
 * Created: 4.11.2019 11:10:36
 *  Author: MAGE
 */ 


#define F_CPU 8000000UL
#include <avr/io.h>
#include <util/delay.h>
//#include <avr/sfr_defs.h>
//#include <stdint.h>
#include <stdlib.h>
//#include <stdio.h>
//#include <math.h>
//#include <avr/interrupt.h>
#include "lcd_lib.h"


    char buffer[3];
	    char buf[3];
	
    //char  degisken[5]="0";

	int degisken=0;
	float derece =32.5;
int main(void)
{
	DDRD = 0xFF;
	DDRB = 0xFF;
	LCD4_init();


/*
	
	        // convert interger into string 
	        itoa( degisken , buffer, 10);
	        
	        // put converted string to display 
	
	_delay_ms(100);
	LCD4_gotoxy(1,1);
	LCD4_write_string("DEGER OKUMA :");	
	LCD4_gotoxy(15,1);		
	LCD4_write_string(buffer);
	
*/
	
	
	while(1)
	{
		_delay_ms(500);

			degisken++;			
	        itoa( degisken , buffer,10);
			
	
			
			//ftoa(derece , 4 , buffer);
			//gcvt (float value, int ndigits, char * buf);			

			derece = derece + 0.1;
			
	        dtostrf(derece , 4 , 1 , buf); // bu fonksiyondaki 1 virgulden sonra kac hane gösterilecek onu belirtmek için
	        
			/* put converted string to display */
	        
	        LCD4_gotoxy(1,1);
	        LCD4_write_string("DEGER OKUMA :");
	        LCD4_gotoxy(15,1);
	        LCD4_write_string(buffer);		

	        LCD4_gotoxy(2,2);
	        LCD4_write_string("DERECE :");
	        LCD4_gotoxy(9,2);
	        LCD4_write_string(buf);

	}
}