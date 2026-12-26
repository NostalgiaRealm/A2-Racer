
/* ==== FUN_00413d23 @ 00413d23 ==== 
 * signature: undefined __watcall FUN_00413d23(undefined4 param_1, uint param_2)
 * body: 00413d23-00413d43;00413d47-00413d71
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413d44-00413d46
 */

void __watcall FUN_00413d23(longlong *param_1,uint param_2)

{
  int iVar1;
  byte *in_ECX;
  int iVar2;
  int iVar3;
  uint in_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (DAT_00475adc == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  iVar1 = 0;
  iVar3 = 0;
  while (iVar1 < DAT_00475adc) {
    puVar5 = (undefined4 *)(DAT_00475ad8 + iVar3);
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 0x2c;
    puVar4 = &DAT_00459188;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}


