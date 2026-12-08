#include "stm32f4xx.h"

int main(void) {
    //acces rcc 
    RCC->AHB1ENR |= (1 << 0);    
    GPIOA -> MODER |= (1 << 12);

    while(1) {
        GPIOA->ODR |= (1 << 6);
        for (volatile int i = 0; i < 100000; i++);
        GPIOA->ODR &= ~(1 << 6);
        for (volatile int i = 0; i < 100000; i++);
    }
}
