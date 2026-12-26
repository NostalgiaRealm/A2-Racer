
/* ==== draw_focus_anim_button @ 0043cf46 ==== 
 * signature: undefined __watcall draw_focus_anim_button(undefined4 param_1, undefined4 param_2)
 * body: 0043cf46-0043cfe5
 */

void __watcall draw_focus_anim_button(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *__return_storage_ptr__;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 in_EBX;
  byte bVar6;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0xd) != -1) {
    __return_storage_ptr__ = get_control_index(*(undefined8 **)(param_1 + 0x18),param_2,in_EBX);
    iVar2 = *(int *)(*(int *)(iVar1 + 0xd) * 0xc + DAT_004770e8);
    iVar3 = *(int *)(iVar1 + 8) / 2;
    uVar4 = get_control_image_index(*(undefined4 *)(iVar1 + 0xd),*(int *)(iVar1 + 0x11));
    bVar6 = 1;
    puVar5 = get_control_y(__return_storage_ptr__,uVar4,__return_storage_ptr__);
    iVar3 = iVar3 + (int)puVar5;
    get_control_x(__return_storage_ptr__,extraout_EDX,__return_storage_ptr__);
    set_mem_image(iVar3,extraout_EDX_00,bVar6);
    if (*(int *)(iVar1 + 0x11) < iVar2 + -1) {
      *(int *)(iVar1 + 0x11) = *(int *)(iVar1 + 0x11) + 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x11) = 0;
    }
  }
  return;
}


