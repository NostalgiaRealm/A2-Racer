
/* ==== FUN_00424580 @ 00424580 ==== 
 * signature: undefined __watcall FUN_00424580(undefined4 param_1, uint param_2)
 * body: 00424580-0042459b;0042459f-004245bd;004245c1-004245ed
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042459c-0042459e 004245be-004245c0
 */

void __watcall FUN_00424580(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (DAT_004767b4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  if (DAT_004767ac <= (int)DAT_004767b0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_004767b0,param_2,in_EBX,in_ECX);
  }
  memset_((int)DAT_004767b0 * 0x80 + DAT_004767a8,0);
  DAT_004767b0 = (longlong *)((int)DAT_004767b0 + 1);
  return;
}


