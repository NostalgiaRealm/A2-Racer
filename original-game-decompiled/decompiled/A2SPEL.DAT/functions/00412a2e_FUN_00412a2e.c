
/* ==== FUN_00412a2e @ 00412a2e ==== 
 * signature: undefined __watcall FUN_00412a2e(undefined4 param_1, uint param_2)
 * body: 00412a2e-00412a60;00412a64-00412a8f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00412a61-00412a63
 */

void __watcall FUN_00412a2e(longlong *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_2c [7];
  
  puVar4 = &DAT_0045916c;
  puVar5 = auStack_2c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
  if (DAT_00475abc == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,(byte *)0x0);
  }
  iVar1 = 0;
  iVar3 = 0;
  while (iVar1 < DAT_00475abc) {
    puVar5 = (undefined4 *)(DAT_00475ab8 + iVar3);
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 0x19;
    puVar4 = auStack_2c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
  }
  return;
}


