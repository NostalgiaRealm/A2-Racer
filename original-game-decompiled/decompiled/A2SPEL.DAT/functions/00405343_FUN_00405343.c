
/* ==== FUN_00405343 @ 00405343 ==== 
 * signature: undefined __watcall FUN_00405343(undefined4 param_1, uint param_2)
 * body: 00405343-00405366;0040536a-00405387;0040538b-004053a4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405367-00405369 00405388-0040538a
 */

void __watcall FUN_00405343(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (((int)param_1 < 0) || (DAT_0047657c <= (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_2) && ((int)param_2 < 0xc)) {
    *(undefined4 *)(*(int *)(DAT_004731f4 + (int)param_1 * 4) + param_2 * 4) = 0xffffffff;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


