/*
 * ax58100_hw.h
 *
 *  Created on: Jul 11, 2025
 *      Author: ACC
 */

#ifndef DRIVERS_MIDDLEWARES_ETHERCAT_INC_AX58100_HW_H_
#define DRIVERS_MIDDLEWARES_ETHERCAT_INC_AX58100_HW_H_

/*-----------------------------------------------------------------------------------------
------
------    Includes
------
-----------------------------------------------------------------------------------------*/
#include "esc.h"
#include "main.h"
#include "EtherCAT Device.h"

/*-----------------------------------------------------------------------------------------
------
------    Defines and Types
------
-----------------------------------------------------------------------------------------*/

/*---------------------------------------------
-    hardware timer settings
-----------------------------------------------*/
#define ECAT_TIMER_INC_P_MS		1000
/*---------------------------------------------
-    Interrupt and Timer defines
-----------------------------------------------*/
#define ACK_ESC_INT				HAL_GPIO_EXTI_IRQHandler(ECAT_SPI_INT_Pin);
#define ENABLE_ESC_INT()		HAL_NVIC_EnableIRQ(ECAT_SPI_INT_EXTI_IRQn);
#define DISABLE_ESC_INT()		HAL_NVIC_DisableIRQ(ECAT_SPI_INT_EXTI_IRQn);

#define ACK_SYNC0_INT			//HAL_GPIO_EXTI_IRQHandler(SYNC0_Pin);
#define ENABLE_SYNC0_INT()		//HAL_NVIC_EnableIRQ(SYNC0_EXTI_IRQn);
#define DISABLE_SYNC0_INT()		//HAL_NVIC_DisableIRQ(SYNC0_EXTI_IRQn);

#define ACK_SYNC1_INT			//HAL_GPIO_EXTI_IRQHandler(SYNC1_Pin);
#define ENABLE_SYNC1_INT()		//HAL_NVIC_EnableIRQ(SYNC1_EXTI_IRQn);
#define DISABLE_SYNC1_INT()		//HAL_NVIC_DisableIRQ(SYNC1_EXTI_IRQn);


#define HW_EscReadWord(WordValue, Address) HW_EscRead(((MEM_ADDR *)&(WordValue)),((UINT16)(Address)),2) /**< \brief 16Bit ESC read access*/
#define HW_EscReadDWord(DWordValue, Address) HW_EscRead(((MEM_ADDR *)&(DWordValue)),((UINT16)(Address)),4) /**< \brief 32Bit ESC read access*/
#define HW_EscReadByte(ByteValue, Address) HW_EscRead(((MEM_ADDR *)&(ByteValue)),((UINT16)(Address)),1) /**< \brief 8Bit ESC read access*/
#define HW_EscReadMbxMem(pData,Address,Len) HW_EscRead(((MEM_ADDR *)(pData)),((UINT16)(Address)),(Len)) /**< \brief The mailbox data is stored in the local uC memory therefore the default read function is used.*/

#define HW_EscReadWordIsr(WordValue, Address) HW_EscReadIsr(((MEM_ADDR *)&(WordValue)),((UINT16)(Address)),2) /**< \brief Interrupt specific 16Bit ESC read access*/
#define HW_EscReadDWordIsr(DWordValue, Address) HW_EscReadIsr(((MEM_ADDR *)&(DWordValue)),((UINT16)(Address)),4) /**< \brief Interrupt specific 32Bit ESC read access*/
#define HW_EscReadByteIsr(ByteValue, Address) HW_EscReadIsr(((MEM_ADDR *)&(ByteValue)),((UINT16)(Address)),1) /**< \brief Interrupt specific 8Bit ESC read access*/


#define HW_EscWriteWord(WordValue, Address) HW_EscWrite(((MEM_ADDR *)&(WordValue)),((UINT16)(Address)),2) /**< \brief 16Bit ESC write access*/
#define HW_EscWriteDWord(DWordValue, Address) HW_EscWrite(((MEM_ADDR *)&(DWordValue)),((UINT16)(Address)),4) /**< \brief 32Bit ESC write access*/
#define HW_EscWriteByte(ByteValue, Address) HW_EscWrite(((MEM_ADDR *)&(ByteValue)),((UINT16)(Address)),1) /**< \brief 8Bit ESC write access*/
#define HW_EscWriteMbxMem(pData,Address,Len) HW_EscWrite(((MEM_ADDR *)(pData)),((UINT16)(Address)),(Len)) /**< \brief The mailbox data is stored in the local uC memory therefore the default write function is used.*/

#define HW_EscWriteWordIsr(WordValue, Address) HW_EscWriteIsr(((MEM_ADDR *)&(WordValue)),((UINT16)(Address)),2) /**< \brief Interrupt specific 16Bit ESC write access*/
#define HW_EscWriteDWordIsr(DWordValue, Address) HW_EscWriteIsr(((MEM_ADDR *)&(DWordValue)),((UINT16)(Address)),4) /**< \brief Interrupt specific 32Bit ESC write access*/
#define HW_EscWriteByteIsr(ByteValue, Address) HW_EscWriteIsr(((MEM_ADDR *)&(ByteValue)),((UINT16)(Address)),1) /**< \brief Interrupt specific 8Bit ESC write access*/

#endif /* DRIVERS_MIDDLEWARES_ETHERCAT_INC_AX58100_HW_H_ */

#if defined(_AX58100HW_) && (_AX58100HW_ == 1)
    #define PROTO
#else
    #define PROTO extern
#endif


/*-----------------------------------------------------------------------------------------
------
------    Global variables
------
-----------------------------------------------------------------------------------------*/

/*-----------------------------------------------------------------------------------------
------
------    Global functions
------
-----------------------------------------------------------------------------------------*/



PROTO UINT8 HW_Init(void);
PROTO void HW_Release(void);
PROTO UINT16 HW_GetALEventRegister(void);

PROTO UINT16 HW_GetALEventRegister_Isr(void);

PROTO void HW_SetLed(UINT8 RunLed,UINT8 ErrLed);

PROTO void HW_EscRead( UINT16 * pData, MEM_ADDR Address, UINT16 Len );
PROTO void HW_EscReadIsr( UINT16 *pData, MEM_ADDR Address, UINT16 Len );
PROTO void HW_EscWrite( UINT16 *pData, MEM_ADDR Address, UINT16 Len );
PROTO void HW_EscWriteIsr( UINT16 *pData, MEM_ADDR Address, UINT16 Len );

PROTO void HW_EscRead( UINT16 * pData, MEM_ADDR Address, UINT16 Len );
PROTO void HW_EscReadIsr( UINT16 *pData, MEM_ADDR Address, UINT16 Len );
PROTO void HW_EscWrite( UINT16 *pData, MEM_ADDR Address, UINT16 Len );
PROTO void HW_EscWriteIsr( UINT16 *pData, MEM_ADDR Address, UINT16 Len );

#undef    PROTO
/** @}*/



