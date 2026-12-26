
/* ==== file_exist @ 00410e98 ==== 
 * signature: undefined8 __watcall file_exist(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00410e98-00410ec4;00410ec8-00410ecf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410ec5-00410ec7
 */

undefined8 * __watcall
file_exist(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *__return_storage_ptr___00;
  longlong *__return_storage_ptr___01;
  undefined8 *puVar1;
  byte *in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  __return_storage_ptr___00 = (undefined8 *)fopen_(__return_storage_ptr__,&DAT_00445e88);
  puVar1 = (undefined8 *)0x0;
  if (__return_storage_ptr___00 != (undefined8 *)0x0) {
    __return_storage_ptr___01 =
         fclose_(__return_storage_ptr___00,extraout_EDX,__return_storage_ptr__);
    if (__return_storage_ptr___01 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___01,extraout_EDX_00,(uint)__return_storage_ptr__,in_ECX);
    }
    puVar1 = (undefined8 *)0x1;
  }
  return puVar1;
}


