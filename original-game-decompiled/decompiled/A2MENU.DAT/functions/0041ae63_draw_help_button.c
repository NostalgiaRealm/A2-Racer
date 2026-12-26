
/* ==== draw_help_button @ 0041ae63 ==== 
 * signature: undefined __watcall draw_help_button(undefined4 param_1, undefined4 param_2)
 * body: 0041ae63-0041aee7
 */

void __watcall draw_help_button(int param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_EDX;
  int iVar5;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  byte bVar6;
  
  puVar1 = get_control_index(*(undefined8 **)(param_1 + 0x18),param_2,param_1);
  __return_storage_ptr__ = puVar1;
  puVar2 = get_control_pointer(*(undefined8 **)(param_1 + 0x18),extraout_EDX,param_1);
  iVar3 = *(int *)(puVar2 + 1) / 2;
  puVar1 = get_control_state(puVar1,*(int *)(puVar2 + 1) >> 0x1f,iVar3);
  if ((puVar1 == (undefined8 *)0x0) ||
     (((undefined8 *)0x1 < puVar1 && (puVar1 != (undefined8 *)0x4)))) {
    uVar4 = *(undefined4 *)puVar2;
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
    uVar4 = *(undefined4 *)puVar2;
  }
  iVar5 = get_control_image_index(uVar4,iVar5);
  bVar6 = 1;
  puVar1 = get_control_y(__return_storage_ptr__,iVar5,iVar3);
  iVar3 = iVar3 + (int)puVar1;
  get_control_x(__return_storage_ptr__,extraout_EDX_00,iVar3);
  set_mem_image(iVar3,extraout_EDX_01,bVar6);
  FUN_0041aee8();
  return;
}


