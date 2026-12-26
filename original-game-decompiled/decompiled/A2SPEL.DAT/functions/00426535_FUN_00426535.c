
/* ==== FUN_00426535 @ 00426535 ==== 
 * signature: undefined __watcall FUN_00426535(undefined4 param_1)
 * body: 00426535-00426564;00426568-004265e5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00426565-00426567
 */

void __watcall FUN_00426535(longlong *param_1)

{
  int iVar1;
  uint in_EBX;
  int iVar2;
  
  if ((-1 < (int)param_1) && ((int)param_1 <= (int)DAT_004767cc)) {
    iVar2 = (int)param_1 * 0x21;
    iVar1 = DAT_004767c8 + iVar2;
    if (1 < *(byte *)(iVar1 + 0x20)) {
      *(float *)(iVar1 + 0xc) = *(float *)(iVar1 + 0xc) / (float)*(byte *)(iVar1 + 0x20);
      *(float *)(DAT_004767c8 + 0x10 + iVar2) =
           *(float *)(DAT_004767c8 + 0x10 + iVar2) / (float)*(byte *)(DAT_004767c8 + 0x20 + iVar2);
      iVar1 = DAT_004767c8;
      *(float *)(DAT_004767c8 + 0x14 + iVar2) =
           *(float *)(DAT_004767c8 + 0x14 + iVar2) / (float)*(byte *)(DAT_004767c8 + 0x20 + iVar2);
      FUN_00422d1c((undefined8 *)(DAT_004767c8 + iVar2 + 0xc),iVar1,iVar2);
      *(undefined1 *)(iVar2 + 0x20 + DAT_004767c8) = 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_1,in_EBX,DAT_004767cc);
}


