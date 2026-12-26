
/* ==== FUN_0040525a @ 0040525a ==== 
 * signature: undefined __watcall FUN_0040525a(undefined4 param_1, uint param_2)
 * body: 0040525a-0040527e;00405282-0040529e;004052a2-004052ed
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040527f-00405281 0040529f-004052a1
 */

void __watcall FUN_0040525a(longlong *param_1,uint param_2)

{
  uint extraout_EDX;
  byte *in_EBX;
  
  if (((int)param_2 < 0) || (DAT_0047657c <= (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,(byte *)param_1);
  }
  if ((-1 < (int)in_EBX) && ((int)in_EBX < 0xc)) {
    if (*(int *)(*(int *)(DAT_004731f4 + param_2 * 4) + (int)in_EBX * 4) != -1) {
      debugmsg(DAT_0045b228,param_2,in_EBX);
      param_2 = extraout_EDX;
    }
    *(longlong **)(*(int *)(DAT_004731f4 + param_2 * 4) + (int)in_EBX * 4) = param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)in_EBX,(byte *)param_1);
}


