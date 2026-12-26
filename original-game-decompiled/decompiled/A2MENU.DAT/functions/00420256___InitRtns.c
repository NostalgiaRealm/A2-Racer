
/* ==== __InitRtns @ 00420256 ==== 
 * signature: undefined __watcall __InitRtns(void)
 * body: 00420256-004202a0
 */

void __watcall __InitRtns(void)

{
  byte in_AL;
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  
  while( true ) {
    pcVar2 = &DAT_0043677a;
    bVar1 = in_AL;
    for (pcVar3 = &DAT_00436750; pcVar3 < &DAT_0043677a; pcVar3 = pcVar3 + 6) {
      if ((*pcVar3 != '\x02') && ((byte)pcVar3[1] <= bVar1)) {
        bVar1 = pcVar3[1];
        pcVar2 = pcVar3;
      }
    }
    if (pcVar2 == &DAT_0043677a) break;
    if (*(code **)(pcVar2 + 2) != (code *)0x0) {
      (**(code **)(pcVar2 + 2))();
    }
    *pcVar2 = '\x02';
  }
  return;
}


