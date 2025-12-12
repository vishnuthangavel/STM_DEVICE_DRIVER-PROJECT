#include "GPIO_Driver.h"
#include "stdint.h"
/* function decleration*/
/* This function initialize a port pin*/
void GPIO_Init(GPIO_RegDef *port, GPIO_PINCONFIG_T *pinconfig)
{
	uint8_t pin = pinconfig->pin;
	port->MODER &= ~(0x3 << (2 * pin));
	port->MODER |= ((pinconfig->mode) << (2 * pin));
}

/* This function de initialize a port pin*/
void GPIO_deInit(GPIO_RegDef *port, GPIO_PINCONFIG_T *pinconfig)
{

}

/* This function toggles particular port pin*/
void GPIO_TogglePin(GPIO_RegDef *port, uint8_t pin)
{

}
/* This function sets particular port pin*/
void GPIO_SetPin(GPIO_RegDef *port, uint8_t pin)
{

}
/* This function is used to read port particular pin*/
uint8_t GPIO_Readpin(GPIO_RegDef *port, uint8_t pin)
{
	return 0;

}
/* This function used to write entire port*/
void GPIO_WritePort(GPIO_RegDef*port, uint32_t port_value)
{

}
/* This function used to read entire port*/
uint32_t GPIO_ReadPort(GPIO_RegDef*port)
{
return 0;
}
/* This function used to lock the gpio pin*/
void GPIO_LockPin(GPIO_RegDef*port, uint8_t pin)
{

}
