
/* ==== FUN_00411b82 @ 00411b82 ==== 
 * signature: undefined8 __watcall FUN_00411b82(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00411b82-00411ba2;00411ba6-00411baf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411ba3-00411ba5
 */

undefined8 * __watcall
FUN_00411b82(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  int extraout_EDX;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 6)) {
    puVar1 = FUN_00411bb0(__return_storage_ptr__,__return_storage_ptr__,param_2);
    return *(undefined8 **)((int)puVar1 + extraout_EDX * 4);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
}


