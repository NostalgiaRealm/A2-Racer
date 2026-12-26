
/* ==== handle_form @ 00417e8e ==== 
 * signature: undefined4 __watcall handle_form(undefined4 param_1, uint param_2)
 * body: 00417e8e-00417eae;00417eb2-00417f08
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417eaf-00417eb1 00417eaf-00417eb1
 */

undefined4 __watcall handle_form(byte *param_1,uint param_2)

{
  longlong *__return_storage_ptr__;
  undefined8 *puVar1;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar2;
  
  if (DAT_004423ec == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  uVar2 = 0xffffffff;
  DAT_00435f70 = 0xffffffff;
  DAT_004423e4 = DAT_004423e4 + 1;
  DAT_00435f74 = 0xffffffff;
  if (DAT_004423e4 == DAT_00435f6c) {
    DAT_004423e4 = 0;
    param_1 = (byte *)draw_form_animfocus_buttons((undefined8 *)param_1,param_2,0xffffffff);
    param_2 = extraout_EDX;
  }
  __return_storage_ptr__ = handle_mouse((longlong *)param_1,param_2,uVar2);
  puVar1 = handle_win_msg(__return_storage_ptr__,extraout_EDX_00,uVar2);
  if (puVar1 != (undefined8 *)0x0) {
    DAT_00435f70 = 0xfffffffe;
  }
  return DAT_00435f70;
}


