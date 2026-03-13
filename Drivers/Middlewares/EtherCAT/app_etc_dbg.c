
#include "app_etc_dbg.h"





void ETC_PD_OBJ_Init(OBJ_ETC_PD *ETC_PD){
	ETC_PD->i_TOBJ6000 = &PDI_UINT160x6000;
	ETC_PD->i_TOBJ6010 = &PDI_INT160x6010;
	ETC_PD->i_TOBJ6020 = &PDI_REAL320x6020;


	ETC_PD->i_TOBJ7000 = &PDO_UINT160x7000;
	ETC_PD->i_TOBJ7010 = &PDO_INT160x7010;
	ETC_PD->i_TOBJ7020 = &PDO_REAL320x7020;
}


///////////////////////////////////////////////////////////////////////////////////////////
///**
//\param      pData  pointer to input process data
//
//\brief      This function will copies the inputs from the local memory to the ESC memory
//            to the hardware
//*////////////////////////////////////////////////////////////////////////////////////////
//void APPL_InputMapping(UINT16* pData)
//{
//	UINT16 index = 0;
//	UINT16 *pTempData = (UINT16 *)pData;
//	UINT16 *pPDIData = NULL;
//	for(index = 0;index < sRxPDOassign.u16SubIndex0; index++){
//		switch(sRxPDOassign.aEntries[index]){
//		case 0x1600:	//UINT16
//			pPDIData = (&PDI_UINT160x6000.u16SubIndex0)+1;
//			for(UINT8 PDI_Data_Index = 0;PDI_Data_Index<8;PDI_Data_Index++){
//				*pTempData++ = *pPDIData++;
//			}
//			break;
//		case 0x1601:	//INT16
//			pPDIData = (&PDI_INT160x6010.u16SubIndex0)+1;
//			for(UINT8 PDI_Data_Index = 0;PDI_Data_Index<8;PDI_Data_Index++){
//				*pTempData++ = *pPDIData++;
//			}
//			break;
//		case 0x1602:	//REAL32
//			pPDIData = &PDI_REAL320x6020.PDI_REAL32_1;
//			for(UINT8 PDI_Data_Index = 0;PDI_Data_Index<8;PDI_Data_Index++){
//				*pTempData = *(pPDIData);
//				*(pTempData+1) = *(pPDIData+1);
//				pPDIData += 2;
//				pTempData += 2;
//			}
//			break;
//		default:	while(1);
//		}
//	}
//}
//
///////////////////////////////////////////////////////////////////////////////////////////
///**
//\param      pData  pointer to output process data
//
//\brief    This function will copies the outputs from the ESC memory to the local memory
//            to the hardware
//*////////////////////////////////////////////////////////////////////////////////////////
//void APPL_OutputMapping(UINT16* pData)
//{
//	UINT16 index = 0;
//	UINT16 *pTempData = (UINT16 *)pData;
//	for(index = 0;index < sTxPDOassign.u16SubIndex0; index++){
//		switch(sTxPDOassign.aEntries[index]){
//		case 0x1a00:
//			UINT16 *pPDOData_UINT16 = &PDO_UINT160x7000.PDO_UINT16_1;
//			for(UINT8 PDO_Data_Index = 0;PDO_Data_Index<8;PDO_Data_Index++){
//				*pPDOData_UINT16++ = *pTempData++;
//			}
//			break;
//		case 0x1a01:
//			UINT16 *pPDOData_INT16 = &PDO_INT160x7010.PDO_INT16_1;
//			for(UINT8 PDO_Data_Index = 0;PDO_Data_Index<8;PDO_Data_Index++){
//				*pPDOData_INT16++ = *pTempData++;
//			}
//			break;
//		case 0x1a02:
//			UINT32 *pPDOData_REAL32 = &PDO_REAL320x7020.PDO_REAL32_1;
//			for(UINT8 PDO_Data_Index = 0;PDO_Data_Index<8;PDO_Data_Index++){
//				*pPDOData_REAL32++ = ((UINT32)*(pTempData+0)<<0) + ((UINT32)*(pTempData+1)<<16);
//				pTempData += 2;
//			}
//			break;
//		default:	while(1);
//		}
//	}
//}
//
///////////////////////////////////////////////////////////////////////////////////////////
///**
//\brief    This function will called from the synchronisation ISR
//            or from the mainloop if no synchronisation is supported
//*////////////////////////////////////////////////////////////////////////////////////////
//void APPL_Application(void)
//{
//	for(UINT8 index = 0;index <3; index++){
//		switch(index){
//		case 0:
//			UINT16 *pTempData_PDO_UINT16 = &PDO_UINT160x7000.PDO_UINT16_1;
//			UINT16 *pTempData_PDI_UINT16 = &PDI_UINT160x6000.PDI_UINT16_1;
//			for(UINT8 data_index = 0;data_index < 8; data_index++){
//				*pTempData_PDI_UINT16++ = *pTempData_PDO_UINT16++;
//			}
//			break;
//		case 1:
//			INT16 *pTempData_PDO_INT16 = &PDO_INT160x7010.PDO_INT16_1;
//			INT16 *pTempData_PDI_INT16 = &PDI_INT160x6010.PDI_INT16_1;
//			for(UINT8 data_index = 0;data_index < 8; data_index++){
//				*pTempData_PDI_INT16++ = *pTempData_PDO_INT16++;
//			}
//			break;
//		case 2:
//			REAL32 *pTempData_PDO_REAL32 = &PDO_REAL320x7020.PDO_REAL32_1;
//			REAL32 *pTempData_PDI_REAL32 = &PDI_REAL320x6020.PDI_REAL32_1;
//			for(UINT8 data_index = 0;data_index < 8; data_index++){
//				*pTempData_PDI_REAL32++ = *pTempData_PDO_REAL32++;
//			}
//			break;
//		default: while(1);
//		}
//	}
//}
