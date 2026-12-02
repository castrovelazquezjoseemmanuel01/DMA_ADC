#include "hw.h"
#include "dma.h"
volatile uint16_t adc_value;
void dma_init(void){
 reg(0x40021014)|=1u;
 reg(0x40020008)=0;
 reg(0x40020004)=15;
 reg(0x4002000c)=1;
 reg(0x40020010)=0x4001244c;
 reg(0x40020014)=(uint32_t)&adc_value;
 reg(0x40020008)=(1u<<8)|(1u<<10)|(1u<<5)|1u;
}
