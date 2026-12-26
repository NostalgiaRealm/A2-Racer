
/* ==== FUN_00402012 @ 00402012 ==== 
 * signature: undefined4 __watcall FUN_00402012(void)
 * body: 00402012-00402013
 */

undefined4 __watcall FUN_00402012(void)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int *unaff_ESI;
  undefined2 in_ES;
  int iStack_244;
  
  out(0x1f,in_EAX);
  pbVar2 = (byte *)(in_EAX + 5);
  bVar1 = (byte)pbVar2;
  cRam0b004020 = cRam0b004020 + bVar1;
  *pbVar2 = *pbVar2 & bVar1;
  *(byte *)unaff_ESI = (char)*unaff_ESI + bVar1;
  *unaff_ESI = (int)(pbVar2 + *unaff_ESI);
  iStack_244 = CONCAT22(iStack_244._2_2_,in_ES);
  if (DAT_0043de44 == 0) {
    DAT_0043de28 = LocalAlloc(0x40,iStack_244 * 0xd8);
    if (DAT_0043de28 == (HLOCAL)0x0) {
      FUN_00408230((char *)0x0);
      return 2000;
    }
    DAT_0043de3c = iStack_244;
    DAT_0043de40 = 0;
    DAT_0043de44 = 1;
  }
  return 0;
}


