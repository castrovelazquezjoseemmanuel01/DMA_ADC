#include "hw.h"
#include "adc.h"
void adc_init(void){
 reg(0x40021018) |= (1u<<2)|(1u<<9);
 reg(0x40021004) = (reg(0x40021004)&~(3u<<14))|(2u<<14);
 reg(0x40010800) &= ~15u;
 reg(0x40012404)=0;
 reg(0x40012408)= (1u<<8)|(1u<<1)|1u;
 reg(0x40012410)=7;
 reg(0x4001242c)=0; reg(0x40012434)=0;
 for(volatile unsigned i=0;i<1000;i++){}
 reg(0x40012408)|=1u<<3; while(reg(0x40012408)&(1u<<3)){}
 reg(0x40012408)|=1u<<2; while(reg(0x40012408)&(1u<<2)){}
}
void adc_start(void){reg(0x40012408)|=1u;}
