
/* ==== draw_animation_animbutton @ 0043dd54 ==== 
 * signature: undefined __watcall draw_animation_animbutton(uint param_1, undefined4 param_2)
 * body: 0043dd54-0043de3f
 */

void __watcall draw_animation_animbutton(uint param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint in_ECX;
  int iVar5;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint extraout_EDX_02;
  DWORD in_EBX;
  int iVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  
  DVar7 = in_EBX;
  puVar1 = get_control_pointer_2(param_2,param_2,in_EBX);
  iVar9 = *(int *)(DAT_004770e8 + param_1 * 0xc);
  iVar2 = *(int *)(puVar1 + 2) / 2;
  iVar3 = *(int *)((int)puVar1 + 0x14) / 2;
  if (((in_ECX == 0) || (in_ECX < 2)) || (in_ECX != 2)) {
    for (iVar8 = 0; iVar8 < iVar9; iVar8 = iVar8 + 1) {
      uVar4 = get_control_image_index(param_1,iVar8);
      bVar10 = 1;
      iVar5 = iVar3;
      puVar1 = get_control_y(param_2,uVar4,DVar7);
      iVar5 = iVar5 + (int)puVar1;
      iVar6 = iVar2;
      puVar1 = get_control_x(param_2,extraout_EDX,iVar2);
      DVar7 = iVar6 + (int)puVar1;
      set_mem_image(iVar5,extraout_EDX_00,bVar10);
      Sleep(in_EBX);
    }
  }
  else {
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      uVar4 = get_control_image_index(param_1,iVar9);
      bVar10 = 1;
      iVar8 = iVar3;
      puVar1 = get_control_y(param_2,uVar4,DVar7);
      iVar8 = iVar8 + (int)puVar1;
      iVar5 = iVar2;
      puVar1 = get_control_x(param_2,extraout_EDX_01,iVar2);
      DVar7 = iVar5 + (int)puVar1;
      set_mem_image(iVar8,extraout_EDX_02,bVar10);
      Sleep(in_EBX);
    }
  }
  return;
}


