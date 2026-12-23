# Autosar style com stack(stm32)

Learning project : autosar classic concept from scratch

##Layer structure 

Application / RTE / Services / Ecu Abstraction / MCAL

##CAN receiver path 

CAN bus -> MCAL CAN ->  CANIf -> pduR -> Com  -> RTE -> BMS SWC 
