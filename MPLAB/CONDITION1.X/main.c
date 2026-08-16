 /*
 * MAIN Generated Driver File
 * 
 * @file main.c
 * 
 * @defgroup main MAIN
 * 
 * @brief This is the generated driver implementation file for the MAIN driver.
 *
 * @version MAIN Driver Version 1.0.2
 *
 * @version Package Version: 3.1.2
*/

/*
© [2026] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/
#include "mcc_generated_files/system/system.h"

/*
    Main application
*/

#include "mcc_generated_files/system/system.h"


int x;
void UART(){
    if (UART1__IsRxReady())
    {
        uint8_t rxData = UART1_Read();

        if (rxData == '1' || rxData == 1){
            x = 1;
        }
        if (rxData == '2' || rxData == 1){
            x = 2;
        }
    }
}
int main(void)
{
    SYSTEM_Initialize();
    LED_LAT = 1; //INITIAL: OFF BUTTON
    while(1)
     {
        UART();
        
        if (x == 1) {
            if (LED_LAT == 1){ //OFF
                LED_LAT = 0;
            } else {
                LED_LAT = 1;
            }
            for (int i = 0; i < 50; i++) { //BLINK THE BUTTON
                __delay_ms(10);
                UART(); 
                if (x == 2) {
                    break;
                }
            }
        }
        
        if (x == 2) {
            LED_LAT = 1; 
        }
    }
}