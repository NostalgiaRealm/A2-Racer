
/* ==== draw_help_animbutton @ 0041bb38 ==== 
 * signature: undefined __watcall draw_help_animbutton(undefined4 param_1, undefined4 param_2)
 * body: 0041bb38-0041bc1d
 */

void __watcall draw_help_animbutton(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *__return_storage_ptr__;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  undefined4 in_EBX;
  byte bVar8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  __return_storage_ptr__ = get_control_index(*(undefined8 **)(param_1 + 0x18),param_2,in_EBX);
  iVar3 = piVar1[4] / 2;
  iVar4 = piVar1[5] / 2;
  iVar5 = get_control_image_index(*piVar1,*(int *)(DAT_00438490 + *piVar1 * 0xc) + -1);
  bVar8 = 1;
  iVar7 = iVar4;
  puVar6 = get_control_y(__return_storage_ptr__,iVar5,in_EBX);
  iVar7 = iVar7 + (int)puVar6;
  iVar5 = iVar3;
  puVar6 = get_control_x(__return_storage_ptr__,extraout_EDX,iVar3);
  iVar5 = iVar5 + (int)puVar6;
  set_mem_image(iVar7,extraout_EDX_00,bVar8);
  puVar6 = get_control_state(__return_storage_ptr__,extraout_EDX_01,iVar5);
  if ((puVar6 == (undefined8 *)0x0) ||
     (((undefined8 *)0x1 < puVar6 && (puVar6 != (undefined8 *)0x4)))) {
    iVar2 = *(int *)(DAT_00438490 + *piVar1 * 0xc);
    iVar7 = *piVar1;
  }
  else {
    iVar2 = *(int *)(DAT_00438490 + piVar1[3] * 0xc);
    iVar7 = piVar1[3];
  }
  iVar7 = get_control_image_index(iVar7,iVar2 + -1);
  bVar8 = 1;
  puVar6 = get_control_y(__return_storage_ptr__,iVar7,iVar5);
  iVar4 = iVar4 + (int)puVar6;
  get_control_x(__return_storage_ptr__,extraout_EDX_02,iVar3);
  set_mem_image(iVar4,extraout_EDX_03,bVar8);
  return;
}


