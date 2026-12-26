
/* ==== FUN_004120ae @ 004120ae ==== 
 * signature: undefined __watcall FUN_004120ae(void)
 * body: 004120ae-004120f4
 */

void __watcall FUN_004120ae(void)

{
  int in_EAX;
  int iVar1;
  uint in_EBX;
  
  DAT_00458c4c = DAT_00458c4c - in_EAX;
  if (DAT_00458c4c < 1) {
    iVar1 = 0;
    DAT_00475a0b._0_2_ = 1;
    DAT_00458c68 = 0;
    FUN_0040c6fe((longlong *)0x7,1,in_EBX);
    FUN_004104bc(0x27,0);
    DAT_00458c4c = iVar1;
  }
  return;
}


