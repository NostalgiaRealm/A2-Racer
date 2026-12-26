
/* ==== xvga_src_fclose @ 00416e24 ==== 
 * signature: undefined8 __watcall xvga_src_fclose(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00416e24-00416e3f;00416e46-00416e98
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00416e40-00416e45
 */

undefined8 * __watcall
xvga_src_fclose(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  longlong *__return_storage_ptr___00;
  undefined8 *puVar1;
  byte *in_ECX;
  undefined8 *extraout_EDX;
  
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    __return_storage_ptr___00 = (longlong *)0x0;
LAB_00416e3b:
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,__return_storage_ptr__,(uint)param_2,in_ECX);
  }
  if (DAT_004760d8 == 0) {
    debugmsg(__return_storage_ptr__,__return_storage_ptr__,param_2);
    __return_storage_ptr__ = extraout_EDX;
  }
  else {
    param_2 = *(byte **)(__return_storage_ptr__ + 2);
    if (param_2 == *(byte **)(DAT_004760c4 + 2)) {
      __return_storage_ptr___00 = DAT_004760c4;
      if (DAT_004760d8 != 0) {
        return DAT_004760c4;
      }
      goto LAB_00416e3b;
    }
  }
  puVar1 = fclose_(__return_storage_ptr__,__return_storage_ptr__,param_2);
  return puVar1;
}


