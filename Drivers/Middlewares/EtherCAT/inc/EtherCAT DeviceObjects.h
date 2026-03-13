/*
* This source file is part of the EtherCAT Slave Stack Code licensed by Beckhoff Automation GmbH & Co KG, 33415 Verl, Germany.
* The corresponding license agreement applies. This hint shall not be removed.
*/

/**
* \addtogroup EtherCATDevice EtherCAT Device
* @{
*/

/**
\file EtherCAT DeviceObjects
\author ET9300Utilities.ApplicationHandler (Version 1.5.0.0) | EthercatSSC@beckhoff.com

\brief EtherCAT Device specific objects<br>
\brief NOTE : This file will be overwritten if a new object dictionary is generated!<br>
*/

#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
#define PROTO
#else
#define PROTO extern
#endif
/******************************************************************************
*                    Object 0x1600 : PDO_UINT16 process data mapping
******************************************************************************/
/**
* \addtogroup 0x1600 0x1600 | PDO_UINT16 process data mapping
* @{
* \brief Object 0x1600 (PDO_UINT16 process data mapping) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Reference to 0x7000.1<br>
* SubIndex 2 - Reference to 0x7000.2<br>
* SubIndex 3 - Reference to 0x7000.3<br>
* SubIndex 4 - Reference to 0x7000.4<br>
* SubIndex 5 - Reference to 0x7000.5<br>
* SubIndex 6 - Reference to 0x7000.6<br>
* SubIndex 7 - Reference to 0x7000.7<br>
* SubIndex 8 - Reference to 0x7000.8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1600[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex1 - Reference to 0x7000.1 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex2 - Reference to 0x7000.2 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex3 - Reference to 0x7000.3 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex4 - Reference to 0x7000.4 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex5 - Reference to 0x7000.5 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex6 - Reference to 0x7000.6 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex7 - Reference to 0x7000.7 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }}; /* Subindex8 - Reference to 0x7000.8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x1600[] = "PDO_UINT16 process data mapping\000"
"SubIndex 001\000"
"SubIndex 002\000"
"SubIndex 003\000"
"SubIndex 004\000"
"SubIndex 005\000"
"SubIndex 006\000"
"SubIndex 007\000"
"SubIndex 008\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT32 SI1; /* Subindex1 - Reference to 0x7000.1 */
UINT32 SI2; /* Subindex2 - Reference to 0x7000.2 */
UINT32 SI3; /* Subindex3 - Reference to 0x7000.3 */
UINT32 SI4; /* Subindex4 - Reference to 0x7000.4 */
UINT32 SI5; /* Subindex5 - Reference to 0x7000.5 */
UINT32 SI6; /* Subindex6 - Reference to 0x7000.6 */
UINT32 SI7; /* Subindex7 - Reference to 0x7000.7 */
UINT32 SI8; /* Subindex8 - Reference to 0x7000.8 */
} OBJ_STRUCT_PACKED_END
TOBJ1600;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1600 PDO_UINT16ProcessDataMapping0x1600
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0x70000110,0x70000210,0x70000310,0x70000410,0x70000510,0x70000610,0x70000710,0x70000810}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1601 : PDO_INT16 process data mapping
******************************************************************************/
/**
* \addtogroup 0x1601 0x1601 | PDO_INT16 process data mapping
* @{
* \brief Object 0x1601 (PDO_INT16 process data mapping) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Reference to 0x7010.1<br>
* SubIndex 2 - Reference to 0x7010.2<br>
* SubIndex 3 - Reference to 0x7010.3<br>
* SubIndex 4 - Reference to 0x7010.4<br>
* SubIndex 5 - Reference to 0x7010.5<br>
* SubIndex 6 - Reference to 0x7010.6<br>
* SubIndex 7 - Reference to 0x7010.7<br>
* SubIndex 8 - Reference to 0x7010.8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1601[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex1 - Reference to 0x7010.1 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex2 - Reference to 0x7010.2 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex3 - Reference to 0x7010.3 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex4 - Reference to 0x7010.4 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex5 - Reference to 0x7010.5 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex6 - Reference to 0x7010.6 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex7 - Reference to 0x7010.7 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }}; /* Subindex8 - Reference to 0x7010.8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x1601[] = "PDO_INT16 process data mapping\000"
"SubIndex 001\000"
"SubIndex 002\000"
"SubIndex 003\000"
"SubIndex 004\000"
"SubIndex 005\000"
"SubIndex 006\000"
"SubIndex 007\000"
"SubIndex 008\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT32 SI1; /* Subindex1 - Reference to 0x7010.1 */
UINT32 SI2; /* Subindex2 - Reference to 0x7010.2 */
UINT32 SI3; /* Subindex3 - Reference to 0x7010.3 */
UINT32 SI4; /* Subindex4 - Reference to 0x7010.4 */
UINT32 SI5; /* Subindex5 - Reference to 0x7010.5 */
UINT32 SI6; /* Subindex6 - Reference to 0x7010.6 */
UINT32 SI7; /* Subindex7 - Reference to 0x7010.7 */
UINT32 SI8; /* Subindex8 - Reference to 0x7010.8 */
} OBJ_STRUCT_PACKED_END
TOBJ1601;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1601 PDO_INT16ProcessDataMapping0x1601
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0x70100110,0x70100210,0x70100310,0x70100410,0x70100510,0x70100610,0x70100710,0x70100810}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1602 : PDO_REAL32 process data mapping
******************************************************************************/
/**
* \addtogroup 0x1602 0x1602 | PDO_REAL32 process data mapping
* @{
* \brief Object 0x1602 (PDO_REAL32 process data mapping) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Reference to 0x7020.1<br>
* SubIndex 2 - Reference to 0x7020.2<br>
* SubIndex 3 - Reference to 0x7020.3<br>
* SubIndex 4 - Reference to 0x7020.4<br>
* SubIndex 5 - Reference to 0x7020.5<br>
* SubIndex 6 - Reference to 0x7020.6<br>
* SubIndex 7 - Reference to 0x7020.7<br>
* SubIndex 8 - Reference to 0x7020.8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1602[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex1 - Reference to 0x7020.1 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex2 - Reference to 0x7020.2 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex3 - Reference to 0x7020.3 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex4 - Reference to 0x7020.4 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex5 - Reference to 0x7020.5 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex6 - Reference to 0x7020.6 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex7 - Reference to 0x7020.7 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }}; /* Subindex8 - Reference to 0x7020.8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x1602[] = "PDO_REAL32 process data mapping\000"
"SubIndex 001\000"
"SubIndex 002\000"
"SubIndex 003\000"
"SubIndex 004\000"
"SubIndex 005\000"
"SubIndex 006\000"
"SubIndex 007\000"
"SubIndex 008\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT32 SI1; /* Subindex1 - Reference to 0x7020.1 */
UINT32 SI2; /* Subindex2 - Reference to 0x7020.2 */
UINT32 SI3; /* Subindex3 - Reference to 0x7020.3 */
UINT32 SI4; /* Subindex4 - Reference to 0x7020.4 */
UINT32 SI5; /* Subindex5 - Reference to 0x7020.5 */
UINT32 SI6; /* Subindex6 - Reference to 0x7020.6 */
UINT32 SI7; /* Subindex7 - Reference to 0x7020.7 */
UINT32 SI8; /* Subindex8 - Reference to 0x7020.8 */
} OBJ_STRUCT_PACKED_END
TOBJ1602;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1602 PDO_REAL32ProcessDataMapping0x1602
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0x70200120,0x70200220,0x70200320,0x70200420,0x70200520,0x70200620,0x70200720,0x70200820}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1A00 : PDI_UINT16 process data mapping
******************************************************************************/
/**
* \addtogroup 0x1A00 0x1A00 | PDI_UINT16 process data mapping
* @{
* \brief Object 0x1A00 (PDI_UINT16 process data mapping) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Reference to 0x6000.1<br>
* SubIndex 2 - Reference to 0x6000.2<br>
* SubIndex 3 - Reference to 0x6000.3<br>
* SubIndex 4 - Reference to 0x6000.4<br>
* SubIndex 5 - Reference to 0x6000.5<br>
* SubIndex 6 - Reference to 0x6000.6<br>
* SubIndex 7 - Reference to 0x6000.7<br>
* SubIndex 8 - Reference to 0x6000.8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1A00[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex1 - Reference to 0x6000.1 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex2 - Reference to 0x6000.2 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex3 - Reference to 0x6000.3 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex4 - Reference to 0x6000.4 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex5 - Reference to 0x6000.5 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex6 - Reference to 0x6000.6 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex7 - Reference to 0x6000.7 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }}; /* Subindex8 - Reference to 0x6000.8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x1A00[] = "PDI_UINT16 process data mapping\000"
"SubIndex 001\000"
"SubIndex 002\000"
"SubIndex 003\000"
"SubIndex 004\000"
"SubIndex 005\000"
"SubIndex 006\000"
"SubIndex 007\000"
"SubIndex 008\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT32 SI1; /* Subindex1 - Reference to 0x6000.1 */
UINT32 SI2; /* Subindex2 - Reference to 0x6000.2 */
UINT32 SI3; /* Subindex3 - Reference to 0x6000.3 */
UINT32 SI4; /* Subindex4 - Reference to 0x6000.4 */
UINT32 SI5; /* Subindex5 - Reference to 0x6000.5 */
UINT32 SI6; /* Subindex6 - Reference to 0x6000.6 */
UINT32 SI7; /* Subindex7 - Reference to 0x6000.7 */
UINT32 SI8; /* Subindex8 - Reference to 0x6000.8 */
} OBJ_STRUCT_PACKED_END
TOBJ1A00;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1A00 PDI_UINT16ProcessDataMapping0x1A00
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0x60000110,0x60000210,0x60000310,0x60000410,0x60000510,0x60000610,0x60000710,0x60000810}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1A01 : PDI_INT16 process data mapping
******************************************************************************/
/**
* \addtogroup 0x1A01 0x1A01 | PDI_INT16 process data mapping
* @{
* \brief Object 0x1A01 (PDI_INT16 process data mapping) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Reference to 0x6010.1<br>
* SubIndex 2 - Reference to 0x6010.2<br>
* SubIndex 3 - Reference to 0x6010.3<br>
* SubIndex 4 - Reference to 0x6010.4<br>
* SubIndex 5 - Reference to 0x6010.5<br>
* SubIndex 6 - Reference to 0x6010.6<br>
* SubIndex 7 - Reference to 0x6010.7<br>
* SubIndex 8 - Reference to 0x6010.8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1A01[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex1 - Reference to 0x6010.1 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex2 - Reference to 0x6010.2 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex3 - Reference to 0x6010.3 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex4 - Reference to 0x6010.4 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex5 - Reference to 0x6010.5 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex6 - Reference to 0x6010.6 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex7 - Reference to 0x6010.7 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }}; /* Subindex8 - Reference to 0x6010.8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x1A01[] = "PDI_INT16 process data mapping\000"
"SubIndex 001\000"
"SubIndex 002\000"
"SubIndex 003\000"
"SubIndex 004\000"
"SubIndex 005\000"
"SubIndex 006\000"
"SubIndex 007\000"
"SubIndex 008\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT32 SI1; /* Subindex1 - Reference to 0x6010.1 */
UINT32 SI2; /* Subindex2 - Reference to 0x6010.2 */
UINT32 SI3; /* Subindex3 - Reference to 0x6010.3 */
UINT32 SI4; /* Subindex4 - Reference to 0x6010.4 */
UINT32 SI5; /* Subindex5 - Reference to 0x6010.5 */
UINT32 SI6; /* Subindex6 - Reference to 0x6010.6 */
UINT32 SI7; /* Subindex7 - Reference to 0x6010.7 */
UINT32 SI8; /* Subindex8 - Reference to 0x6010.8 */
} OBJ_STRUCT_PACKED_END
TOBJ1A01;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1A01 PDI_INT16ProcessDataMapping0x1A01
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0x60100110,0x60100210,0x60100310,0x60100410,0x60100510,0x60100610,0x60100710,0x60100810}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1A02 : PDI_REAL32 process data mapping
******************************************************************************/
/**
* \addtogroup 0x1A02 0x1A02 | PDI_REAL32 process data mapping
* @{
* \brief Object 0x1A02 (PDI_REAL32 process data mapping) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Reference to 0x6020.1<br>
* SubIndex 2 - Reference to 0x6020.2<br>
* SubIndex 3 - Reference to 0x6020.3<br>
* SubIndex 4 - Reference to 0x6020.4<br>
* SubIndex 5 - Reference to 0x6020.5<br>
* SubIndex 6 - Reference to 0x6020.6<br>
* SubIndex 7 - Reference to 0x6020.7<br>
* SubIndex 8 - Reference to 0x6020.8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1A02[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex1 - Reference to 0x6020.1 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex2 - Reference to 0x6020.2 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex3 - Reference to 0x6020.3 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex4 - Reference to 0x6020.4 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex5 - Reference to 0x6020.5 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex6 - Reference to 0x6020.6 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex7 - Reference to 0x6020.7 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }}; /* Subindex8 - Reference to 0x6020.8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x1A02[] = "PDI_REAL32 process data mapping\000"
"SubIndex 001\000"
"SubIndex 002\000"
"SubIndex 003\000"
"SubIndex 004\000"
"SubIndex 005\000"
"SubIndex 006\000"
"SubIndex 007\000"
"SubIndex 008\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT32 SI1; /* Subindex1 - Reference to 0x6020.1 */
UINT32 SI2; /* Subindex2 - Reference to 0x6020.2 */
UINT32 SI3; /* Subindex3 - Reference to 0x6020.3 */
UINT32 SI4; /* Subindex4 - Reference to 0x6020.4 */
UINT32 SI5; /* Subindex5 - Reference to 0x6020.5 */
UINT32 SI6; /* Subindex6 - Reference to 0x6020.6 */
UINT32 SI7; /* Subindex7 - Reference to 0x6020.7 */
UINT32 SI8; /* Subindex8 - Reference to 0x6020.8 */
} OBJ_STRUCT_PACKED_END
TOBJ1A02;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1A02 PDI_REAL32ProcessDataMapping0x1A02
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0x60200120,0x60200220,0x60200320,0x60200420,0x60200520,0x60200620,0x60200720,0x60200820}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1C12 : SyncManager 2 assignment
******************************************************************************/
/**
* \addtogroup 0x1C12 0x1C12 | SyncManager 2 assignment
* @{
* \brief Object 0x1C12 (SyncManager 2 assignment) definition
*/
#ifdef _OBJD_
/**
* \brief Entry descriptions<br>
* 
* Subindex 0<br>
* Subindex 1 - n (the same entry description is used)<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1C12[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ }};

/**
* \brief Object name definition<br>
* For Subindex 1 to n the syntax 'Subindex XXX' is used
*/
OBJCONST UCHAR OBJMEM aName0x1C12[] = "SyncManager 2 assignment\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16   u16SubIndex0;  /**< \brief Subindex 0 */
UINT16 aEntries[3];  /**< \brief Subindex 1 - 3 */
} OBJ_STRUCT_PACKED_END
TOBJ1C12;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1C12 sRxPDOassign
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={3,{0x1600,0x1601,0x1602}}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1C13 : SyncManager 3 assignment
******************************************************************************/
/**
* \addtogroup 0x1C13 0x1C13 | SyncManager 3 assignment
* @{
* \brief Object 0x1C13 (SyncManager 3 assignment) definition
*/
#ifdef _OBJD_
/**
* \brief Entry descriptions<br>
* 
* Subindex 0<br>
* Subindex 1 - n (the same entry description is used)<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1C13[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ }};

/**
* \brief Object name definition<br>
* For Subindex 1 to n the syntax 'Subindex XXX' is used
*/
OBJCONST UCHAR OBJMEM aName0x1C13[] = "SyncManager 3 assignment\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16   u16SubIndex0;  /**< \brief Subindex 0 */
UINT16 aEntries[3];  /**< \brief Subindex 1 - 3 */
} OBJ_STRUCT_PACKED_END
TOBJ1C13;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1C13 sTxPDOassign
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={3,{0x1A00,0x1A01,0x1A02}}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x6000 : PDI_UINT16
******************************************************************************/
/**
* \addtogroup 0x6000 0x6000 | PDI_UINT16
* @{
* \brief Object 0x6000 (PDI_UINT16) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - PDI_UINT16_1<br>
* SubIndex 2 - PDI_UINT16_2<br>
* SubIndex 3 - PDI_UINT16_3<br>
* SubIndex 4 - PDI_UINT16_4<br>
* SubIndex 5 - PDI_UINT16_5<br>
* SubIndex 6 - PDI_UINT16_6<br>
* SubIndex 7 - PDI_UINT16_7<br>
* SubIndex 8 - PDI_UINT16_8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x6000[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex1 - PDI_UINT16_1 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex2 - PDI_UINT16_2 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex3 - PDI_UINT16_3 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex4 - PDI_UINT16_4 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex5 - PDI_UINT16_5 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex6 - PDI_UINT16_6 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex7 - PDI_UINT16_7 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }}; /* Subindex8 - PDI_UINT16_8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x6000[] = "PDI_UINT16\000"
"PDI_UINT16_1\000"
"PDI_UINT16_2\000"
"PDI_UINT16_3\000"
"PDI_UINT16_4\000"
"PDI_UINT16_5\000"
"PDI_UINT16_6\000"
"PDI_UINT16_7\000"
"PDI_UINT16_8\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT16 PDI_UINT16_1; /* Subindex1 - PDI_UINT16_1 */
UINT16 PDI_UINT16_2; /* Subindex2 - PDI_UINT16_2 */
UINT16 PDI_UINT16_3; /* Subindex3 - PDI_UINT16_3 */
UINT16 PDI_UINT16_4; /* Subindex4 - PDI_UINT16_4 */
UINT16 PDI_UINT16_5; /* Subindex5 - PDI_UINT16_5 */
UINT16 PDI_UINT16_6; /* Subindex6 - PDI_UINT16_6 */
UINT16 PDI_UINT16_7; /* Subindex7 - PDI_UINT16_7 */
UINT16 PDI_UINT16_8; /* Subindex8 - PDI_UINT16_8 */
} OBJ_STRUCT_PACKED_END
TOBJ6000;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ6000 PDI_UINT160x6000
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0,0,0,0,0,0,0,0}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x6010 : PDI_INT16
******************************************************************************/
/**
* \addtogroup 0x6010 0x6010 | PDI_INT16
* @{
* \brief Object 0x6010 (PDI_INT16) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - PDI_INT16_1<br>
* SubIndex 2 - PDI_INT16_2<br>
* SubIndex 3 - PDI_INT16_3<br>
* SubIndex 4 - PDI_INT16_4<br>
* SubIndex 5 - PDI_INT16_5<br>
* SubIndex 6 - PDI_INT16_6<br>
* SubIndex 7 - PDI_INT16_7<br>
* SubIndex 8 - PDI_INT16_8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x6010[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex1 - PDI_INT16_1 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex2 - PDI_INT16_2 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex3 - PDI_INT16_3 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex4 - PDI_INT16_4 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex5 - PDI_INT16_5 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex6 - PDI_INT16_6 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex7 - PDI_INT16_7 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }}; /* Subindex8 - PDI_INT16_8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x6010[] = "PDI_INT16\000"
"PDI_INT16_1\000"
"PDI_INT16_2\000"
"PDI_INT16_3\000"
"PDI_INT16_4\000"
"PDI_INT16_5\000"
"PDI_INT16_6\000"
"PDI_INT16_7\000"
"PDI_INT16_8\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
INT16 PDI_INT16_1; /* Subindex1 - PDI_INT16_1 */
INT16 PDI_INT16_2; /* Subindex2 - PDI_INT16_2 */
INT16 PDI_INT16_3; /* Subindex3 - PDI_INT16_3 */
INT16 PDI_INT16_4; /* Subindex4 - PDI_INT16_4 */
INT16 PDI_INT16_5; /* Subindex5 - PDI_INT16_5 */
INT16 PDI_INT16_6; /* Subindex6 - PDI_INT16_6 */
INT16 PDI_INT16_7; /* Subindex7 - PDI_INT16_7 */
INT16 PDI_INT16_8; /* Subindex8 - PDI_INT16_8 */
} OBJ_STRUCT_PACKED_END
TOBJ6010;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ6010 PDI_INT160x6010
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0,0,0,0,0,0,0,0}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x6020 : PDI_REAL32
******************************************************************************/
/**
* \addtogroup 0x6020 0x6020 | PDI_REAL32
* @{
* \brief Object 0x6020 (PDI_REAL32) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - PDI_REAL32_1<br>
* SubIndex 2 - PDI_REAL32_2<br>
* SubIndex 3 - PDI_REAL32_3<br>
* SubIndex 4 - PDI_REAL32_4<br>
* SubIndex 5 - PDI_REAL32_5<br>
* SubIndex 6 - PDI_REAL32_6<br>
* SubIndex 7 - PDI_REAL32_7<br>
* SubIndex 8 - PDI_REAL32_8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x6020[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex1 - PDI_REAL32_1 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex2 - PDI_REAL32_2 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex3 - PDI_REAL32_3 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex4 - PDI_REAL32_4 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex5 - PDI_REAL32_5 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex6 - PDI_REAL32_6 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }, /* Subindex7 - PDI_REAL32_7 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READ | OBJACCESS_TXPDOMAPPING }}; /* Subindex8 - PDI_REAL32_8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x6020[] = "PDI_REAL32\000"
"PDI_REAL32_1\000"
"PDI_REAL32_2\000"
"PDI_REAL32_3\000"
"PDI_REAL32_4\000"
"PDI_REAL32_5\000"
"PDI_REAL32_6\000"
"PDI_REAL32_7\000"
"PDI_REAL32_8\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
REAL32 PDI_REAL32_1; /* Subindex1 - PDI_REAL32_1 */
REAL32 PDI_REAL32_2; /* Subindex2 - PDI_REAL32_2 */
REAL32 PDI_REAL32_3; /* Subindex3 - PDI_REAL32_3 */
REAL32 PDI_REAL32_4; /* Subindex4 - PDI_REAL32_4 */
REAL32 PDI_REAL32_5; /* Subindex5 - PDI_REAL32_5 */
REAL32 PDI_REAL32_6; /* Subindex6 - PDI_REAL32_6 */
REAL32 PDI_REAL32_7; /* Subindex7 - PDI_REAL32_7 */
REAL32 PDI_REAL32_8; /* Subindex8 - PDI_REAL32_8 */
} OBJ_STRUCT_PACKED_END
TOBJ6020;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ6020 PDI_REAL320x6020
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0,0,0,0,0,0,0,0}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x7000 : PDO_UINT16
******************************************************************************/
/**
* \addtogroup 0x7000 0x7000 | PDO_UINT16
* @{
* \brief Object 0x7000 (PDO_UINT16) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - PDO_UINT16_1<br>
* SubIndex 2 - PDO_UINT16_2<br>
* SubIndex 3 - PDO_UINT16_3<br>
* SubIndex 4 - PDO_UINT16_4<br>
* SubIndex 5 - PDO_UINT16_5<br>
* SubIndex 6 - PDO_UINT16_6<br>
* SubIndex 7 - PDO_UINT16_7<br>
* SubIndex 8 - PDO_UINT16_8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x7000[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex1 - PDO_UINT16_1 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex2 - PDO_UINT16_2 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex3 - PDO_UINT16_3 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex4 - PDO_UINT16_4 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex5 - PDO_UINT16_5 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex6 - PDO_UINT16_6 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex7 - PDO_UINT16_7 */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }}; /* Subindex8 - PDO_UINT16_8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x7000[] = "PDO_UINT16\000"
"PDO_UINT16_1\000"
"PDO_UINT16_2\000"
"PDO_UINT16_3\000"
"PDO_UINT16_4\000"
"PDO_UINT16_5\000"
"PDO_UINT16_6\000"
"PDO_UINT16_7\000"
"PDO_UINT16_8\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT16 PDO_UINT16_1; /* Subindex1 - PDO_UINT16_1 */
UINT16 PDO_UINT16_2; /* Subindex2 - PDO_UINT16_2 */
UINT16 PDO_UINT16_3; /* Subindex3 - PDO_UINT16_3 */
UINT16 PDO_UINT16_4; /* Subindex4 - PDO_UINT16_4 */
UINT16 PDO_UINT16_5; /* Subindex5 - PDO_UINT16_5 */
UINT16 PDO_UINT16_6; /* Subindex6 - PDO_UINT16_6 */
UINT16 PDO_UINT16_7; /* Subindex7 - PDO_UINT16_7 */
UINT16 PDO_UINT16_8; /* Subindex8 - PDO_UINT16_8 */
} OBJ_STRUCT_PACKED_END
TOBJ7000;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ7000 PDO_UINT160x7000
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0,0,0,0,0,0,0,0}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x7010 : PDO_INT16
******************************************************************************/
/**
* \addtogroup 0x7010 0x7010 | PDO_INT16
* @{
* \brief Object 0x7010 (PDO_INT16) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - PDO_INT16_1<br>
* SubIndex 2 - PDO_INT16_2<br>
* SubIndex 3 - PDO_INT16_3<br>
* SubIndex 4 - PDO_INT16_4<br>
* SubIndex 5 - PDO_INT16_5<br>
* SubIndex 6 - PDO_INT16_6<br>
* SubIndex 7 - PDO_INT16_7<br>
* SubIndex 8 - PDO_INT16_8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x7010[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex1 - PDO_INT16_1 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex2 - PDO_INT16_2 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex3 - PDO_INT16_3 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex4 - PDO_INT16_4 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex5 - PDO_INT16_5 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex6 - PDO_INT16_6 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex7 - PDO_INT16_7 */
{ DEFTYPE_INTEGER16 , 0x10 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }}; /* Subindex8 - PDO_INT16_8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x7010[] = "PDO_INT16\000"
"PDO_INT16_1\000"
"PDO_INT16_2\000"
"PDO_INT16_3\000"
"PDO_INT16_4\000"
"PDO_INT16_5\000"
"PDO_INT16_6\000"
"PDO_INT16_7\000"
"PDO_INT16_8\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
INT16 PDO_INT16_1; /* Subindex1 - PDO_INT16_1 */
INT16 PDO_INT16_2; /* Subindex2 - PDO_INT16_2 */
INT16 PDO_INT16_3; /* Subindex3 - PDO_INT16_3 */
INT16 PDO_INT16_4; /* Subindex4 - PDO_INT16_4 */
INT16 PDO_INT16_5; /* Subindex5 - PDO_INT16_5 */
INT16 PDO_INT16_6; /* Subindex6 - PDO_INT16_6 */
INT16 PDO_INT16_7; /* Subindex7 - PDO_INT16_7 */
INT16 PDO_INT16_8; /* Subindex8 - PDO_INT16_8 */
} OBJ_STRUCT_PACKED_END
TOBJ7010;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ7010 PDO_INT160x7010
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0,0,0,0,0,0,0,0}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x7020 : PDO_REAL32
******************************************************************************/
/**
* \addtogroup 0x7020 0x7020 | PDO_REAL32
* @{
* \brief Object 0x7020 (PDO_REAL32) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - PDO_REAL32_1<br>
* SubIndex 2 - PDO_REAL32_2<br>
* SubIndex 3 - PDO_REAL32_3<br>
* SubIndex 4 - PDO_REAL32_4<br>
* SubIndex 5 - PDO_REAL32_5<br>
* SubIndex 6 - PDO_REAL32_6<br>
* SubIndex 7 - PDO_REAL32_7<br>
* SubIndex 8 - PDO_REAL32_8<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x7020[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex1 - PDO_REAL32_1 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex2 - PDO_REAL32_2 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex3 - PDO_REAL32_3 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex4 - PDO_REAL32_4 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex5 - PDO_REAL32_5 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex6 - PDO_REAL32_6 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }, /* Subindex7 - PDO_REAL32_7 */
{ DEFTYPE_REAL32 , 0x20 , ACCESS_READWRITE | OBJACCESS_RXPDOMAPPING }}; /* Subindex8 - PDO_REAL32_8 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x7020[] = "PDO_REAL32\000"
"PDO_REAL32_1\000"
"PDO_REAL32_2\000"
"PDO_REAL32_3\000"
"PDO_REAL32_4\000"
"PDO_REAL32_5\000"
"PDO_REAL32_6\000"
"PDO_REAL32_7\000"
"PDO_REAL32_8\000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
REAL32 PDO_REAL32_1; /* Subindex1 - PDO_REAL32_1 */
REAL32 PDO_REAL32_2; /* Subindex2 - PDO_REAL32_2 */
REAL32 PDO_REAL32_3; /* Subindex3 - PDO_REAL32_3 */
REAL32 PDO_REAL32_4; /* Subindex4 - PDO_REAL32_4 */
REAL32 PDO_REAL32_5; /* Subindex5 - PDO_REAL32_5 */
REAL32 PDO_REAL32_6; /* Subindex6 - PDO_REAL32_6 */
REAL32 PDO_REAL32_7; /* Subindex7 - PDO_REAL32_7 */
REAL32 PDO_REAL32_8; /* Subindex8 - PDO_REAL32_8 */
} OBJ_STRUCT_PACKED_END
TOBJ7020;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ7020 PDO_REAL320x7020
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={8,0,0,0,0,0,0,0,0}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0xF000 : Modular Device Profile
******************************************************************************/
/**
* \addtogroup 0xF000 0xF000 | Modular Device Profile
* @{
* \brief Object 0xF000 (Modular Device Profile) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Index distance <br>
* SubIndex 2 - Maximum number of modules <br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0xF000[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ }, /* Subindex1 - Index distance  */
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ }}; /* Subindex2 - Maximum number of modules  */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0xF000[] = "Modular Device Profile\000"
"Index distance \000"
"Maximum number of modules \000\377";
#endif //#ifdef _OBJD_

#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT16 IndexDistance; /* Subindex1 - Index distance  */
UINT16 MaximumNumberOfModules; /* Subindex2 - Maximum number of modules  */
} OBJ_STRUCT_PACKED_END
TOBJF000;
#endif //#ifndef _ETHER_CAT_DEVICE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJF000 ModularDeviceProfile0xF000
#if defined(_ETHER_CAT_DEVICE_) && (_ETHER_CAT_DEVICE_ == 1)
={2,0x0010,0}
#endif
;
/** @}*/







#ifdef _OBJD_
TOBJECT    OBJMEM ApplicationObjDic[] = {
/* Object 0x1600 */
{NULL , NULL ,  0x1600 , {DEFTYPE_PDOMAPPING , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x1600 , aName0x1600 , &PDO_UINT16ProcessDataMapping0x1600 , NULL , NULL , 0x0000 },
/* Object 0x1601 */
{NULL , NULL ,  0x1601 , {DEFTYPE_PDOMAPPING , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x1601 , aName0x1601 , &PDO_INT16ProcessDataMapping0x1601 , NULL , NULL , 0x0000 },
/* Object 0x1602 */
{NULL , NULL ,  0x1602 , {DEFTYPE_PDOMAPPING , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x1602 , aName0x1602 , &PDO_REAL32ProcessDataMapping0x1602 , NULL , NULL , 0x0000 },
/* Object 0x1A00 */
{NULL , NULL ,  0x1A00 , {DEFTYPE_PDOMAPPING , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x1A00 , aName0x1A00 , &PDI_UINT16ProcessDataMapping0x1A00 , NULL , NULL , 0x0000 },
/* Object 0x1A01 */
{NULL , NULL ,  0x1A01 , {DEFTYPE_PDOMAPPING , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x1A01 , aName0x1A01 , &PDI_INT16ProcessDataMapping0x1A01 , NULL , NULL , 0x0000 },
/* Object 0x1A02 */
{NULL , NULL ,  0x1A02 , {DEFTYPE_PDOMAPPING , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x1A02 , aName0x1A02 , &PDI_REAL32ProcessDataMapping0x1A02 , NULL , NULL , 0x0000 },
/* Object 0x1C12 */
{NULL , NULL ,  0x1C12 , {DEFTYPE_UNSIGNED16 , 3 | (OBJCODE_ARR << 8)} , asEntryDesc0x1C12 , aName0x1C12 , &sRxPDOassign , NULL , NULL , 0x0000 },
/* Object 0x1C13 */
{NULL , NULL ,  0x1C13 , {DEFTYPE_UNSIGNED16 , 3 | (OBJCODE_ARR << 8)} , asEntryDesc0x1C13 , aName0x1C13 , &sTxPDOassign , NULL , NULL , 0x0000 },
/* Object 0x6000 */
{NULL , NULL ,  0x6000 , {DEFTYPE_RECORD , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x6000 , aName0x6000 , &PDI_UINT160x6000 , NULL , NULL , 0x0000 },
/* Object 0x6010 */
{NULL , NULL ,  0x6010 , {DEFTYPE_RECORD , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x6010 , aName0x6010 , &PDI_INT160x6010 , NULL , NULL , 0x0000 },
/* Object 0x6020 */
{NULL , NULL ,  0x6020 , {DEFTYPE_RECORD , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x6020 , aName0x6020 , &PDI_REAL320x6020 , NULL , NULL , 0x0000 },
/* Object 0x7000 */
{NULL , NULL ,  0x7000 , {DEFTYPE_RECORD , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x7000 , aName0x7000 , &PDO_UINT160x7000 , NULL , NULL , 0x0000 },
/* Object 0x7010 */
{NULL , NULL ,  0x7010 , {DEFTYPE_RECORD , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x7010 , aName0x7010 , &PDO_INT160x7010 , NULL , NULL , 0x0000 },
/* Object 0x7020 */
{NULL , NULL ,  0x7020 , {DEFTYPE_RECORD , 8 | (OBJCODE_REC << 8)} , asEntryDesc0x7020 , aName0x7020 , &PDO_REAL320x7020 , NULL , NULL , 0x0000 },
/* Object 0xF000 */
{NULL , NULL ,  0xF000 , {DEFTYPE_RECORD , 2 | (OBJCODE_REC << 8)} , asEntryDesc0xF000 , aName0xF000 , &ModularDeviceProfile0xF000 , NULL , NULL , 0x0000 },
{NULL,NULL, 0xFFFF, {0, 0}, NULL, NULL, NULL, NULL}};
#endif    //#ifdef _OBJD_
#undef PROTO

/** @}*/
#define _ETHER_CAT_DEVICE_OBJECTS_H_
