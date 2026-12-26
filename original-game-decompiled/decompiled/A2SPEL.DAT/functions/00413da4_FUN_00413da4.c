
/* ==== FUN_00413da4 @ 00413da4 ==== 
 * signature: longlong __watcall FUN_00413da4(longlong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00413da4-00413dc5;00413dc9-00413dc9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413dc6-00413dc8
 */

longlong * __watcall FUN_00413da4(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  undefined4 extraout_EDX;
  
  __return_storage_ptr___00 = FUN_004135c4((undefined8 *)0x3c,param_1,param_2);
  if (__return_storage_ptr___00 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,param_2,in_ECX);
  }
  return (longlong *)0x0;
}


