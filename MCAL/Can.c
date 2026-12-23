
#include "Can.h"

/* set the hardware interrupt when a frame arrives. volite: changes the outside the normal program flow */

static volatile uint8_t Can_RxPending = 0U;

void Can_Init(void)
{
  /* TODO : Configure CAN controller Register, bit timing acceptance filters here  */
  Can_RxPending = 0U;
}

uint8_t  Can_Write(const Can_PduType *pdu)
{
  if(pdu == 0)
  {
    return 0U;
  }

  /*load ID + data into transmit mailbox registers */

  void Can_RxIsrHandler(void)
  {
    Can_RxPending =1U;
  }
  
