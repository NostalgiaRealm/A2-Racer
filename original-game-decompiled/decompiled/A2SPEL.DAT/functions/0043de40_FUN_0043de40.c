
/* ==== FUN_0043de40 @ 0043de40 ==== 
 * signature: undefined __watcall FUN_0043de40(undefined4 param_1, undefined4 param_2)
 * body: 0043de40-0043df25
 */

void __watcall FUN_0043de40(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *__return_storage_ptr__;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint extraout_EDX_03;
  undefined4 in_EBX;
  int iVar8;
  byte bVar9;
  
  piVar1 = *(int **)(param_1 + 0xc);
  __return_storage_ptr__ = get_control_index(*(undefined8 **)(param_1 + 0x18),param_2,in_EBX);
  iVar3 = piVar1[4] / 2;
  iVar4 = piVar1[5] / 2;
  uVar5 = get_control_image_index(*piVar1,*(int *)(DAT_004770e8 + *piVar1 * 0xc) + -1);
  bVar9 = 1;
  iVar7 = iVar4;
  puVar6 = get_control_y(__return_storage_ptr__,uVar5,in_EBX);
  iVar7 = iVar7 + (int)puVar6;
  iVar8 = iVar3;
  puVar6 = get_control_x(__return_storage_ptr__,extraout_EDX,iVar3);
  iVar8 = iVar8 + (int)puVar6;
  set_mem_image(iVar7,extraout_EDX_00,bVar9);
  puVar6 = get_control_state(__return_storage_ptr__,extraout_EDX_01,iVar8);
  if ((puVar6 == (undefined8 *)0x0) ||
     (((undefined8 *)0x1 < puVar6 && (puVar6 != (undefined8 *)&DAT_00000004)))) {
    iVar2 = *(int *)(DAT_004770e8 + *piVar1 * 0xc);
    iVar7 = *piVar1;
  }
  else {
    iVar2 = *(int *)(DAT_004770e8 + piVar1[3] * 0xc);
    iVar7 = piVar1[3];
  }
  uVar5 = get_control_image_index(iVar7,iVar2 + -1);
  bVar9 = 1;
  puVar6 = get_control_y(__return_storage_ptr__,uVar5,iVar8);
  iVar4 = iVar4 + (int)puVar6;
  get_control_x(__return_storage_ptr__,extraout_EDX_02,iVar3);
  set_mem_image(iVar4,extraout_EDX_03,bVar9);
  return;
}


