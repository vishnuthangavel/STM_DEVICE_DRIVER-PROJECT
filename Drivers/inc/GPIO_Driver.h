#ifndef GPIO_DRIVER_H
#define GPIO_DRIVER_H
#include "stm32f411xe.h"
#include "stdint.h"
typedef enum
{
	GPIO_MODE_INPUT 	= 0x00,
	GPIO_MODE_OUTPUT 	= 0x01,
	GPIO_MODE_ALT		= 0x02,
	GPIO_MODE_ANALOG	= 0x03,
}GPIO_MODE_T;

typedef enum
{
	GPIO_OTYPE_PUSH_PULL	= 0,
	GPTIO_OTYPE_OPEN_DRAIN 	= 1,
}GPIO_OTYPE_T;

typedef enum
{
	GPIO_OSPEED_LOW 	= 0x00,
	GPIO_OSPEED_MEDIUM 	= 0x01,
	GPIO_OSPEED_FAST 	= 0x02,
	GPIO_OSPEED_HIGH 	= 0x03,
}GPIO_OSPEED_T;

typedef enum
{
	GPIO_PUPD_NOPUPD 	= 0x00,
	GPIO_PUPD_PULLUP 	= 0x01,
	GPIO_PUPD_PULLDOWN 	= 0x02,
	GPIO_PUPD_RESERVED 	= 0x03,
}GPIO_PUPD_T;

typedef struct tag_GPIO_PINCONFIG_T
{
	uint8_t pin;
	GPIO_MODE_T mode;
	GPIO_OTYPE_T otype;
	GPIO_OSPEED_T speed;
	GPIO_PUPD_T pupd;
	uint8_t alt_fun;
}GPIO_PINCONFIG_T;

/* function decleration*/
/* This function initialize a port pin*/
void GPIO_Init(GPIO_RegDef *port, GPIO_PINCONFIG_T *pinconfig);

/* This function de initialize a port pin*/
void GPIO_deInit(GPIO_RegDef *port, GPIO_PINCONFIG_T *pinconfig);

/* This function toggles particular port pin*/
void GPIO_TogglePin(GPIO_RegDef *port, uint8_t pin);

/* This function sets particular port pin*/
void GPIO_SetPin(GPIO_RegDef *port, uint8_t pin);

/* This function is used to read port particular pin*/
uint8_t GPIO_Readpin(GPIO_RegDef *port, uint8_t pin);

/* This function used to write entire port*/
void GPIO_WritePort(GPIO_RegDef*port, uint32_t port_value);

/* This function used to read entire port*/
uint32_t GPIO_ReadPort(GPIO_RegDef*port);

/* This function used to lock the gpio pin*/
void GPIO_LockPin(GPIO_RegDef*port, uint8_t pin);
#endif
