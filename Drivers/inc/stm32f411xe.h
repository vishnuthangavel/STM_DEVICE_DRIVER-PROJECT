#ifndef STM32F411XE_H
#define STM32F411XE_H
#endif
#include "stdint.h"
/*MACROS RELATED TO PHERIPHERAL ADDRESS SRAM FLASH*/
/**/
#define FLASH_BASE_ADDRESS 			0x08000000U
#define FLASH_END_ADDRESS			0x0807FFFFU
#define SYSMEM_BASE_ADDRESS			0x1FFF0000U
#define OPBYTES_BASE_ADREES			0x1FFFC000U
#define SRAM_BASE_ADDRESS			0x20000000U
#define SRAM_END_ADDRESS			0x20020000U

/*APB1 PHERIPHERAL*/
#define APB1PHERI_BASE_ADDRESS		0x40000000U
#define APB2PHERI_BASE_ADDRESS		0x40007400U
#define AHB1PHERI_BASE_ADDRESS		0x40020000U
#define AHB2PHERI_BASE_ADDRESS		0x50000000U

/*GPIO_PHERIPHERAL_ADDRESS*/
#define GPIOA_BASE_ADDRESS 			(AHB1PHERI_BASE_ADDRESS + 0X0000)
#define GPIOB_BASE_ADDRESS 			(AHB1PHERI_BASE_ADDRESS + 0X0400)
#define GPIOC_BASE_ADDRESS 			(AHB1PHERI_BASE_ADDRESS + 0X0800)
#define GPIOD_BASE_ADDRESS 			(AHB1PHERI_BASE_ADDRESS + 0X0C00)
#define GPIOE_BASE_ADDRESS 			(AHB1PHERI_BASE_ADDRESS + 0X1000)
#define GPIOH_BASE_ADDRESS 			(AHB1PHERI_BASE_ADDRESS + 0X1C00)

/*RCC BASE */
#define RCC_BASE_ADDRESS 			0x40023800U

/*GPIO_STRUCTURE_DEFINITION*/
typedef struct tag_gpio_reg
{
	volatile uint32_t MODER;
	volatile uint32_t OTYPER;
	volatile uint32_t SPEEDR;
	volatile uint32_t PUPDR;
	volatile uint32_t IDR;
	volatile uint32_t ODR;
	volatile uint32_t BSRR;
	volatile uint32_t LCKR;
	volatile uint32_t AFRLR;
	volatile uint32_t AFRHR;

}GPIO_RegDef;
/* RCC STRUCTURE DEFINITION*/
typedef struct tag_rcc_reg
{
	volatile uint32_t CR;
	volatile uint32_t PLLCFGR;
	volatile uint32_t CFGR;
	volatile uint32_t CIR;
	volatile uint32_t AHB1RSTR;
	volatile uint32_t AHB2RSTR;
	volatile uint32_t RESERVED_1;
	volatile uint32_t RESERVED_2;
	volatile uint32_t APB1RSTR;
	volatile uint32_t APB2RSTR;
	volatile uint32_t RESERVED_3;
	volatile uint32_t RESERVED_4;
	volatile uint32_t AHB1ENR;
	volatile uint32_t AHB2ENR;
	volatile uint32_t RESERVED_5;
	volatile uint32_t RESERVED_6;
	volatile uint32_t APB1ENR;
	volatile uint32_t APB2ENR;
	volatile uint32_t RESERVED_7;
	volatile uint32_t RESERVED_8;
	volatile uint32_t AHB1LPENR;
	volatile uint32_t AHB2LPENR;
	volatile uint32_t RESERVED_9;
	volatile uint32_t RESERVED_10;
	volatile uint32_t BDCR;
	volatile uint32_t CSR;
	volatile uint32_t RESERVED_11;
	volatile uint32_t RESERVED_12;
	volatile uint32_t SSCGR;
	volatile uint32_t PLL12SCFGR;
	volatile uint32_t DCKCFGR;
}RCC_RegDef;

/*GPIO_STRUCT_MACRO*/
//POINTER TO STRUCTURE//

#define GPIOA 		((GPIO_RegDef*)GPIOA_BASE_ADDRESS)
#define GPIOB 		((GPIO_RegDef*)GPIOB_BASE_ADDRESS)
#define GPIOC 		((GPIO_RegDef*)GPIOC_BASE_ADDRESS)
#define GPIOD 		((GPIO_RegDef*)GPIOD_BASE_ADDRESS)
#define GPIOE 		((GPIO_RegDef*)GPIOE_BASE_ADDRESS)
#define GPIOH  		((GPIO_RegDef*)GPIOH_BASE_ADDRESS)

/*RCC_POINTER*/
#define RCC			((RCC_RegDef*)RCC_BASE_ADDRESS)

