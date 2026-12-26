
/* ==== FUN_004110d4 @ 004110d4 ==== 
 * signature: undefined8 __watcall FUN_004110d4(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004110d4-00411108;0041110c-00411130
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411109-0041110b
 */

undefined8 * __watcall
FUN_004110d4(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *__return_storage_ptr___00;
  byte *in_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar1;
  undefined8 *local_14;
  
  __return_storage_ptr___00 =
       xvga_src_fopen((undefined8 *)(&PTR_s_ETAPPE1_OMP_004590c8)[(int)__return_storage_ptr__],
                      (int)__return_storage_ptr__ * 4,param_2);
  if (__return_storage_ptr___00 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,
               *(uint *)((int)&PTR_s_ETAPPE1_OMP_004590c8 + extraout_EDX),in_ECX);
  }
  uVar1 = 4;
  fread_((int *)&local_14,1);
  xvga_src_fclose(__return_storage_ptr___00,extraout_EDX_00,uVar1);
  return local_14;
}


