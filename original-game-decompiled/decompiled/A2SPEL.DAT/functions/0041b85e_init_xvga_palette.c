
/* ==== init_xvga_palette @ 0041b85e ==== 
 * signature: longlong __watcall init_xvga_palette(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041b85e-0041b896;0041b89a-0041b8f9;0041b8fd-0041b926
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041b897-0041b899 0041b8fa-0041b8fc
 */

longlong * __watcall
init_xvga_palette(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined8 uVar2;
  
  if (DAT_004764ac == 0) {
    DAT_004764a8 = LocalAlloc(0x40,0x400);
    if (DAT_004764a8 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,extraout_EDX,param_2,extraout_ECX);
    }
    if (DAT_004592ec < 9) {
      uVar2 = (**(code **)(*DAT_00475f1c + 0x14))(DAT_00475f1c,0x44,DAT_004764a8,&DAT_004764a4,0);
      if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
        pbVar1 = extraout_ECX_00;
        __return_storage_ptr___00 =
             dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_2);
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,extraout_EDX_00,param_2,pbVar1);
      }
      DAT_004764ac = 1;
      attach_xvga_palette(0);
      attach_xvga_palette(1);
      attach_xvga_palette(2);
    }
    else {
      debugmsg(DAT_004764a8,extraout_EDX,(byte *)param_2);
      DAT_004764b0 = 1;
    }
  }
  return (longlong *)0x0;
}


