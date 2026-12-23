#ifndef CAN_H
#define CAN_H

#include <stdint.h>
/* One CAN Frame travelling through the stack */
 typedef struct 
{
    uint32_t id; 
    uint8_t length;
    uint8_t data[8];
} Can_PduType;

void  Can_init(void);
void Can_RxIsrHandler(void);
uint8_t Can_Write(const Can_PduType *pdu)

#endif /* CAN_H */
