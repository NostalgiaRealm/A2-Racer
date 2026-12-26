
/* ==== draw_help_togglebutton @ 0043d62a ==== 
 * signature: undefined __watcall draw_help_togglebutton(undefined4 param_1, undefined4 param_2)
 * body: 0043d62a-0043d68d
 */

void __watcall draw_help_togglebutton(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  uint uVar2;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 *puVar4;
  byte bVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  __return_storage_ptr__ = get_control_index(*(undefined8 **)(param_1 + 0x18),param_2,puVar4);
  iVar1 = puVar4[2];
  uVar2 = get_control_image_index(*puVar4,*(int *)((int)puVar4 + 0xd) * 2);
  bVar5 = 1;
  puVar3 = get_control_y(__return_storage_ptr__,uVar2,puVar4);
  get_control_x(__return_storage_ptr__,extraout_EDX,puVar4);
  set_mem_image(iVar1 / 2 + (int)puVar3,extraout_EDX_00,bVar5);
  return;
}


