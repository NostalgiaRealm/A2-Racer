
/* ==== FUN_0042c151 @ 0042c151 ==== 
 * signature: undefined __watcall FUN_0042c151(void)
 * body: 0042c151-0042c1ba;0042c1be-0042c220;0042c224-0042c264
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042c1bb-0042c1bd 0042c221-0042c223
 */

void __watcall FUN_0042c151(void)

{
  byte *pbVar1;
  int in_EAX;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  int iVar5;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar6;
  byte *pbVar7;
  
  if (*(char *)(DAT_00480d6c + 0x10 + in_EAX * 0x11) != '\0') {
    uVar6 = 0;
    for (iVar5 = 0; piVar2 = (int *)(DAT_00480d6c + in_EAX * 0x11), iVar5 < *piVar2;
        iVar5 = iVar5 + 1) {
      piVar2 = (int *)(uVar6 + piVar2[1]);
      uVar6 = uVar6 + 4;
      *(undefined1 *)(DAT_004767c8 + 0x20 + *piVar2 * 0x21) = 0;
    }
    plVar3 = LocalFree((HLOCAL)piVar2[1]);
    if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX,uVar6,extraout_ECX);
    }
    pbVar7 = (byte *)0x0;
    debugmsg(0,0,(byte *)0x0);
    for (iVar5 = extraout_EDX_00; iVar4 = DAT_00480d6c + in_EAX * 0x11, iVar5 < *(int *)(iVar4 + 8);
        iVar5 = iVar5 + 1) {
      pbVar1 = pbVar7 + *(int *)(iVar4 + 0xc);
      pbVar7 = pbVar7 + 4;
      *(undefined1 *)(DAT_00480d7c + 8 + *(int *)pbVar1 * 9) = 0;
    }
    plVar3 = LocalFree(*(HLOCAL *)(iVar4 + 0xc));
    if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX_01,(uint)pbVar7,extraout_ECX_00);
    }
    debugmsg(0,extraout_EDX_01,pbVar7);
    iVar5 = in_EAX * 0x11;
    *(undefined4 *)(DAT_00480d6c + iVar5) = 0;
    *(undefined4 *)(DAT_00480d6c + 8 + iVar5) = 0;
    *(undefined1 *)(DAT_00480d6c + 0x10 + iVar5) = 0;
  }
  return;
}


