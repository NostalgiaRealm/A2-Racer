
/* ==== FUN_0041bc89 @ 0041bc89 ==== 
 * signature: undefined __watcall FUN_0041bc89(int param_1, uint param_2)
 * body: 0041bc89-0041bcb4;0041bcb8-0041bce0;0041bce4-0041bd08
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041bcb5-0041bcb7 0041bce1-0041bce3
 */

void __watcall FUN_0041bc89(int param_1,uint param_2)

{
  byte *__return_storage_ptr__;
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  uint in_EBX;
  
  __return_storage_ptr___00 = (longlong *)(param_1 + in_EBX);
  if (((int)__return_storage_ptr___00 < 0) || (DAT_004592e4 < (int)__return_storage_ptr___00)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,param_2,in_EBX,in_ECX);
  }
  __return_storage_ptr__ = in_ECX + param_2;
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ <= DAT_004592e8)) {
    DAT_004764d0 = param_1;
    DAT_004764d4 = param_2;
    DAT_004764d8 = in_EBX;
    DAT_004764dc = in_ECX;
    DAT_004764e4 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)__return_storage_ptr__,param_2,in_EBX,in_ECX);
}


