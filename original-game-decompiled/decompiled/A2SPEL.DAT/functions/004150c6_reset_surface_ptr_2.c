
/* ==== reset_surface_ptr_2 @ 004150c6 ==== 
 * signature: undefined __watcall reset_surface_ptr_2(void)
 * body: 004150c6-004150f1;004150f5-004150f7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004150f2-004150f4
 */

void __watcall reset_surface_ptr_2(void)

{
  int *in_EAX;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  uint in_EDX;
  undefined4 extraout_EDX;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*in_EAX + 0x80))();
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EDX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,in_EDX,pbVar1);
  }
  return;
}


