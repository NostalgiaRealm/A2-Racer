
/* ==== draw_areabutton @ 0043dae4 ==== 
 * signature: undefined __watcall draw_areabutton(undefined4 param_1)
 * body: 0043dae4-0043db24
 */

void __watcall draw_areabutton(int param_1)

{
  undefined8 *puVar1;
  longlong *__return_storage_ptr__;
  undefined4 uVar2;
  byte *in_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 in_EBX;
  
  puVar1 = get_control_index(*(undefined8 **)(param_1 + 0x14),param_1,in_EBX);
  __return_storage_ptr__ =
       get_control_pointer(*(undefined8 **)(extraout_EDX + 0x14),extraout_EDX,puVar1);
  if (puVar1 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX_00,0xffffffff,in_ECX);
  }
  uVar2 = hide_mouse();
  mouse_off(uVar2,extraout_EDX_01);
  show_mouse();
  return;
}


