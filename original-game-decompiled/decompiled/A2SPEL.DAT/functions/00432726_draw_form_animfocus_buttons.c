
/* ==== draw_form_animfocus_buttons @ 00432726 ==== 
 * signature: undefined8 __watcall draw_form_animfocus_buttons(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00432726-0043276d
 */

undefined8 * __watcall
draw_form_animfocus_buttons
          (undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = get_control_focus(__return_storage_ptr__,param_1,param_2);
  if ((puVar2 != (undefined8 *)0xffffffff) &&
     (iVar1 = *(int *)(DAT_00481024 + (int)puVar2 * 0x1c + 8) * 0x19,
     *(int *)(&DAT_004832d9 + iVar1) != 0)) {
    (**(code **)(&DAT_004832d9 + iVar1))(param_1,param_2);
  }
  return (undefined8 *)0x1;
}


