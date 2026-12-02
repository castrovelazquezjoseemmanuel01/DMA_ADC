#include "hw.h"
#include "usart.h"
void usart_init(void){
 reg(0x40021018)|=(1u<<2)|(1u<<14);
 reg(0x40010804)=(reg(0x40010804)&~(15u<<4))|(11u<<4);
 reg(0x40013808)=833; /* HSI 8 MHz, 9600 baud */
 reg(0x4001380c)=(1u<<13)|(1u<<3);
}
static void send(char c){while(!(reg(0x40013800)&(1u<<7))){} reg(0x40013804)=(unsigned char)c;}
void usart_send_number(uint16_t n){char b[5]; unsigned i=0; do{b[i++]=(char)('0'+n%10);n/=10;}while(n);while(i)send(b[--i]);send('\r');send('\n');}
