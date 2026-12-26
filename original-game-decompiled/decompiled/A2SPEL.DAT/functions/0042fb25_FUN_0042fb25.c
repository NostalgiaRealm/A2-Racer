
/* ==== FUN_0042fb25 @ 0042fb25 ==== 
 * signature: undefined8 __watcall FUN_0042fb25(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042fb25-0042fb4e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042fb4f-0042fb58
 */

undefined8 * __watcall
FUN_0042fb25(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  
  plVar1 = DAT_00480ff8;
  if ((int)DAT_00480ff8 < DAT_00480ff4) {
    DAT_00480ff8 = (longlong *)((int)DAT_00480ff8 + 1);
    return plVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_00480ff8,param_1,param_2,in_ECX);
}


