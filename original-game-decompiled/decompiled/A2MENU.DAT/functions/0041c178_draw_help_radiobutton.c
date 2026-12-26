
/* ==== draw_help_radiobutton @ 0041c178 ==== 
 * signature: undefined __watcall draw_help_radiobutton(undefined4 param_1, undefined4 param_2)
 * body: 0041c178-0041c1d4
 */

void __watcall draw_help_radiobutton(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  int iVar2;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 *puVar4;
  byte bVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  __return_storage_ptr__ = get_control_index(*(undefined8 **)(param_1 + 0x18),param_2,puVar4);
  iVar1 = puVar4[2];
  iVar2 = get_control_image_index(*puVar4,0);
  bVar5 = 1;
  puVar3 = get_control_y(__return_storage_ptr__,iVar2,puVar4);
  get_control_x(__return_storage_ptr__,extraout_EDX,puVar4);
  set_mem_image(iVar1 / 2 + (int)puVar3,extraout_EDX_00,bVar5);
  return;
}


