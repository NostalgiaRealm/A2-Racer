
/* ==== do_store_screen @ 00415580 ==== 
 * signature: undefined8 __watcall do_store_screen(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00415580-004155ba;004155be-004155c1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004155bb-004155bd
 */

undefined8 * __watcall
do_store_screen(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_00475f24;
  uVar3 = (**(code **)(*DAT_00475f2c + 0x1c))(DAT_00475f2c,0,0,DAT_00475f24,0,0,param_1);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 =
         dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,uVar2,pbVar1);
  }
  return (undefined8 *)0x0;
}


