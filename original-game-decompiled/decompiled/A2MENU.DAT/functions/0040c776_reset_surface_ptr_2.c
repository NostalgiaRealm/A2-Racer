
/* ==== reset_surface_ptr_2 @ 0040c776 ==== 
 * signature: undefined __watcall reset_surface_ptr_2(void)
 * body: 0040c776-0040c7a1;0040c7a5-0040c7a7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040c7a2-0040c7a4 0040c7a2-0040c7a4
 */

void __watcall reset_surface_ptr_2(void)

{
  int *in_EAX;
  byte *pbVar1;
  undefined4 in_EDX;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*in_EAX + 0x80))();
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EDX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return;
}


