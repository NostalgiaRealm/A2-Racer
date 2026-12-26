
/* ==== FUN_00412130 @ 00412130 ==== 
 * signature: undefined __watcall FUN_00412130(void)
 * body: 00412130-00412176
 */

void __watcall FUN_00412130(void)

{
  int in_EAX;
  int iVar1;
  uint in_EBX;
  
  DAT_00458c5c = DAT_00458c5c - in_EAX;
  if (DAT_00458c5c < 0) {
    iVar1 = 0;
    DAT_00475a0b._0_2_ = 2;
    DAT_00458c68 = 0;
    FUN_0040c6fe((longlong *)0x6,2,in_EBX);
    FUN_004104bc(0x25,0);
    DAT_00458c5c = iVar1;
  }
  return;
}


