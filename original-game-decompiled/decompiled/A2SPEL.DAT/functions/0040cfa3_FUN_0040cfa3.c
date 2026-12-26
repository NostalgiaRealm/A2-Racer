
/* ==== FUN_0040cfa3 @ 0040cfa3 ==== 
 * signature: undefined __watcall FUN_0040cfa3(undefined4 param_1, undefined4 param_2)
 * body: 0040cfa3-0040d008
 */

void __watcall FUN_0040cfa3(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar3;
  byte *in_EBX;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar1 = debugmsg(param_1,param_2,in_EBX);
  pbVar5 = (byte *)0x0;
  for (iVar2 = 0; iVar2 < DAT_0047657c; iVar2 = iVar2 + 1) {
    pbVar4 = pbVar5;
    debugmsg(uVar1,0,pbVar5);
    iVar3 = extraout_EDX;
    do {
      uVar1 = debugmsg(*(undefined4 *)(pbVar4 + DAT_004731f4),iVar3,pbVar4);
      iVar3 = extraout_EDX_00 + 4;
    } while (iVar3 != 0x2c);
    uVar1 = debugmsg(uVar1,0x2c,pbVar4);
    pbVar5 = pbVar5 + 4;
  }
  return;
}


