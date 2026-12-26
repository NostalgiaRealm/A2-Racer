
/* ==== switchD_004154e6::caseD_b @ 004154f9 ==== 
 * signature: int __watcall caseD_b(void)
 * body: 004154f9-00415507
 */

int __watcall switchD_004154e6::caseD_b(void)

{
  char *in_EAX;
  char *pcVar1;
  char in_BL;
  code *unaff_ESI;
  
  FUN_00408230(in_EAX);
  pcVar1 = (char *)(*unaff_ESI)(1,&DAT_0043ee88);
  switch(pcVar1) {
  case (char *)0x0:
    DAT_0043ef78 = 1;
    break;
  case (char *)0x2:
  case (char *)0x6:
  case (char *)0xa6:
  case (char *)0xa7:
    DAT_0043ef78 = 0;
    break;
  case (char *)0xb:
    FUN_00408230(pcVar1);
  }
  if (DAT_0043ef1c != 0) {
    in_BL = '\x01';
  }
  if (DAT_0043ef78 != 0) {
    in_BL = in_BL + '\x02';
  }
  return (int)in_BL;
}


