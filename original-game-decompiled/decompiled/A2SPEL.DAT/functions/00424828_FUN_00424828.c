
/* ==== FUN_00424828 @ 00424828 ==== 
 * signature: undefined8 __watcall FUN_00424828(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00424828-00424877;0042487b-0042487d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00424878-0042487a
 */

undefined8 * __watcall
FUN_00424828(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  longlong *plVar1;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined8 uVar2;
  
  debugmsg(__return_storage_ptr__,param_1,param_2);
  plVar1 = FUN_0042451c((longlong *)0xa,extraout_EDX,(uint)param_2);
  debugmsg(plVar1,extraout_EDX_00,param_2);
  uVar2 = (**(code **)(*DAT_004764fc + 0x38))(DAT_004764fc,FUN_004245ee,0,param_1);
  if ((longlong *)uVar2 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)uVar2,(int)((ulonglong)uVar2 >> 0x20),(uint)param_2,extraout_ECX);
  }
  return (undefined8 *)0x0;
}


