#include "adc.h"
#include "dma.h"
#include "usart.h"
int main(void){
 usart_init(); dma_init(); adc_init(); adc_start();
 for(;;){usart_send_number(adc_value);for(volatile unsigned i=0;i<100000;i++){} }
}
