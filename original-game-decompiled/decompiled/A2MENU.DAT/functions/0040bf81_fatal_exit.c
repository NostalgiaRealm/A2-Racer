
/* ==== fatal_exit @ 0040bf81 ==== 
 * signature: noreturn undefined __watcall fatal_exit(byte * param_1)
 * body: 0040bf81-0040bfd9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040be73-0040bea5 0040bfda-0040c02c 00410d48-00410d68 00411e83-00411ea4 00418889-004188fb
 */

void __watcall fatal_exit(byte *param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined1 **ppuVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *in_stack_00000004;
  undefined1 auStack_1c8 [400];
  undefined4 local_38 [7];
  undefined1 *local_1c;
  
  local_1c = &stack0x00000008;
  ppuVar2 = &local_1c;
  puVar3 = &DAT_00435ce8;
  puVar4 = local_38;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  vsprintf_(auStack_1c8,in_stack_00000004);
  local_1c = (undefined1 *)0x0;
                    /* WARNING: Subroutine does not return */
  debugmsg(auStack_1c8,extraout_EDX,(byte *)ppuVar2);
}


