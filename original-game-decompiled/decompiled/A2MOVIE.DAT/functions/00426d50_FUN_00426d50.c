
/* ==== FUN_00426d50 @ 00426d50 ==== 
 * signature: int __watcall FUN_00426d50(byte * param_1)
 * body: 00426d50-00426de8
 */

int __watcall FUN_00426d50(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *in_EDX;
  undefined *extraout_EDX;
  undefined *extraout_EDX_00;
  int iVar5;
  byte *pbVar6;
  byte *in_stack_00000004;
  
  while( true ) {
    if (DAT_0043d728 < 2) {
      uVar2 = (byte)PTR_DAT_0043d3b0[(uint)*in_stack_00000004 * 2] & 8;
      in_EDX = PTR_DAT_0043d3b0;
    }
    else {
      uVar2 = FUN_00424120((uint)*in_stack_00000004,(uint)in_EDX);
      in_EDX = extraout_EDX;
    }
    if (uVar2 == 0) break;
    in_stack_00000004 = in_stack_00000004 + 1;
  }
  uVar2 = (uint)*in_stack_00000004;
  pbVar6 = in_stack_00000004 + 1;
  if ((uVar2 == 0x2d) || (uVar4 = uVar2, uVar2 == 0x2b)) {
    uVar4 = (uint)*pbVar6;
    pbVar6 = in_stack_00000004 + 2;
  }
  iVar5 = 0;
  uVar3 = uVar2;
  while( true ) {
    if (DAT_0043d728 < 2) {
      uVar3 = (byte)PTR_DAT_0043d3b0[uVar4 * 2] & 4;
      in_EDX = PTR_DAT_0043d3b0;
    }
    else {
      uVar3 = FUN_00424120(uVar3,(uint)in_EDX);
      in_EDX = extraout_EDX_00;
    }
    if (uVar3 == 0) break;
    uVar3 = iVar5 * 5;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar5 = (uVar4 - 0x30) + iVar5 * 10;
    uVar4 = (uint)bVar1;
  }
  if (uVar2 == 0x2d) {
    iVar5 = -iVar5;
  }
  return iVar5;
}


