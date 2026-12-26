
/* ==== FUN_0040d414 @ 0040d414 ==== 
 * signature: undefined4 __watcall FUN_0040d414(undefined4 param_1, undefined4 param_2)
 * body: 0040d414-0040d456;0040d45a-0040d483;0040d487-0040d5d1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d457-0040d459 0040d484-0040d486
 */

undefined4 __watcall FUN_0040d414(byte *param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int iVar3;
  byte *in_EBX;
  int iVar4;
  int iVar5;
  
  pbVar1 = param_1;
  debugmsg(param_1,param_2,in_EBX);
  if (*(int *)(DAT_0047513c + 0x18 + (int)param_1 * 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)param_1 * 7),extraout_EDX,(uint)in_EBX,pbVar1);
  }
  if (*(int *)(DAT_0047513c + 0xc + (int)pbVar1 * 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)pbVar1 * 7),extraout_EDX,(uint)in_EBX,pbVar1);
  }
  iVar4 = (int)pbVar1 * 8;
  debugmsg((longlong *)((int)pbVar1 * 7),extraout_EDX,in_EBX);
  iVar5 = (iVar4 - (int)pbVar1) * 4;
  *(int *)(iVar5 + DAT_0047513c) = extraout_EDX_00;
  iVar4 = extraout_EDX_00;
  if (*(int *)(DAT_00473008 + 0xd8 + extraout_EDX_00 * 0x100) == 1) {
    if (in_EBX == (byte *)0x3) {
      *(undefined4 *)(iVar5 + 4 + DAT_0047513c) = 1;
    }
    else {
      debugmsg(extraout_EDX_00 * 0x100,extraout_EDX_00,in_EBX);
      *(undefined4 *)(iVar5 + 4 + DAT_0047513c) = 2;
      iVar4 = extraout_EDX_01;
    }
  }
  if (*(int *)(DAT_00473008 + 0xd8 + iVar4 * 0x100) == 0) {
    iVar5 = (int)pbVar1 * 0x1c;
    if (in_EBX == (byte *)0x3) {
      *(undefined4 *)(iVar5 + 4 + DAT_0047513c) = 9;
    }
    else {
      debugmsg(iVar4 * 0x100,iVar4,in_EBX);
      *(undefined4 *)(iVar5 + 4 + DAT_0047513c) = 8;
      iVar4 = extraout_EDX_02;
    }
  }
  iVar2 = (int)pbVar1 * 0x1c;
  *(undefined4 *)(iVar2 + 8 + DAT_0047513c) = *(undefined4 *)(iVar4 * 0x100 + DAT_00473008 + 0x4c);
  debugmsg(DAT_0047513c,iVar4,in_EBX);
  *(undefined4 *)(iVar2 + 0xc + DAT_0047513c) = 1;
  iVar4 = DAT_0047513c;
  *(byte **)(iVar2 + 0x10 + DAT_0047513c) = in_EBX;
  iVar5 = DAT_0047513c;
  iVar3 = extraout_EDX_03;
  if (in_EBX < (byte *)0x3) {
    if (in_EBX == (byte *)0x2) {
      *(undefined4 *)(iVar2 + 0x14 + DAT_0047513c) = 0xffffffff;
      iVar4 = iVar5;
    }
  }
  else {
    if (in_EBX < &DAT_00000004) {
      iVar3 = extraout_EDX_03 + -1;
    }
    else {
      if (in_EBX != &DAT_00000004) goto LAB_0040d2ae;
      iVar3 = extraout_EDX_03 + -6;
    }
    *(int *)(iVar2 + 0x14 + DAT_0047513c) = iVar3;
    iVar4 = iVar5;
  }
LAB_0040d2ae:
  debugmsg(iVar4,iVar3,in_EBX);
  return 0;
}


