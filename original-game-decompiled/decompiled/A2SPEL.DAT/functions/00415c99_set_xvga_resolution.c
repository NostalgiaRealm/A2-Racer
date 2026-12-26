
/* ==== set_xvga_resolution @ 00415c99 ==== 
 * signature: longlong __watcall set_xvga_resolution(longlong * __return_storage_ptr__, undefined4 param_1)
 * body: 00415c99-00415cbd;00415cc1-00415ce2;00415ce6-00415d91;00415d95-00415dc2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415cbe-00415cc0 00415ce3-00415ce5 00415d92-00415d94
 */

longlong * __watcall set_xvga_resolution(longlong *__return_storage_ptr__,undefined4 param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  byte *in_EBX;
  byte *pbVar4;
  undefined8 uVar5;
  
  if (((int)__return_storage_ptr__ < 0) || (0x12 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,__return_storage_ptr__,(uint)in_EBX,in_ECX);
  }
  puVar1 = xvga_test_mode_available(DAT_004592e0,__return_storage_ptr__,in_EBX);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)in_EBX,in_ECX);
  }
  uVar2 = exit_lib_surfaces(puVar1,extraout_EDX);
  debugmsg(uVar2,extraout_EDX_00,in_EBX);
  DAT_004592e4 = (&DAT_004592fc)[extraout_EDX_01 * 5];
  pbVar4 = (byte *)(&DAT_00459300)[extraout_EDX_01 * 5];
  DAT_004592ec = (&DAT_00459304)[extraout_EDX_01 * 5];
  DAT_00475f64 = *(undefined4 *)(&DAT_00459308 + extraout_EDX_01 * 0x14);
  DAT_004592e0 = (undefined8 *)extraout_EDX_01;
  DAT_004592e8 = pbVar4;
  debugmsg(DAT_00475f64,DAT_004592ec,pbVar4);
  uVar5 = (**(code **)(*DAT_00475f1c + 0x54))(DAT_00475f1c,DAT_004592e4,DAT_004592e8,DAT_004592ec);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX;
    __return_storage_ptr___00 = dd_error_string((undefined8 *)uVar5,uVar2,pbVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX_02,(uint)pbVar4,pbVar3);
  }
  debugmsg(0,uVar2,pbVar4);
  uVar2 = DAT_004592e4;
  puVar1 = (undefined8 *)set_clipping_limit(0,0);
  init_lib_surfaces(puVar1,extraout_EDX_03,uVar2);
  return (longlong *)0x0;
}


