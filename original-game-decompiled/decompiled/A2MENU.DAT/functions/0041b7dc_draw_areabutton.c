
/* ==== draw_areabutton @ 0041b7dc ==== 
 * signature: undefined __watcall draw_areabutton(undefined4 param_1)
 * body: 0041b7dc-0041b81c
 */

void __watcall draw_areabutton(int param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int extraout_EDX;
  undefined4 in_EBX;
  
  puVar1 = get_control_index(*(undefined8 **)(param_1 + 0x14),param_1,in_EBX);
  pbVar2 = (byte *)get_control_pointer(*(undefined8 **)(extraout_EDX + 0x14),extraout_EDX,puVar1);
  if (puVar1 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar2);
  }
  hide_mouse();
  mouse_off();
  show_mouse();
  return;
}


