
/* ==== FUN_004248df @ 004248df ==== 
 * signature: undefined8 __watcall FUN_004248df(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004248df-00424925
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00424926-0042492f
 */

undefined8 * __watcall
FUN_004248df(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  
  if ((DAT_004767a4 != 0) &&
     (plVar1 = DAT_004767a0, __return_storage_ptr__ = DAT_004767a0, (int)DAT_004767a0 < DAT_0047679c
     )) {
    DAT_004767a0 = (longlong *)((int)DAT_004767a0 + 1);
    return plVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
}


