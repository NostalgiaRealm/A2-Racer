
/* ==== FUN_004052ee @ 004052ee ==== 
 * signature: undefined4 __watcall FUN_004052ee(undefined4 param_1, uint param_2)
 * body: 004052ee-00405311;00405315-00405332;00405336-00405342
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405312-00405314 00405333-00405335
 */

undefined4 __watcall FUN_004052ee(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (((int)param_1 < 0) || (DAT_0047657c <= (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_2) && ((int)param_2 < 0xc)) {
    return *(undefined4 *)(*(int *)(DAT_004731f4 + (int)param_1 * 4) + param_2 * 4);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


