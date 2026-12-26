
/* ==== draw_animation_animbutton @ 0041ba4c ==== 
 * signature: undefined __watcall draw_animation_animbutton(uint param_1, undefined4 param_2)
 * body: 0041ba4c-0041bb37
 */

void __watcall draw_animation_animbutton(uint param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_ECX;
  int iVar5;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  DWORD in_EBX;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  
  DVar6 = in_EBX;
  puVar1 = get_control_pointer_2(param_2,param_2,in_EBX);
  iVar8 = *(int *)(DAT_00438490 + param_1 * 0xc);
  iVar2 = *(int *)(puVar1 + 2) / 2;
  iVar3 = *(int *)((int)puVar1 + 0x14) / 2;
  if (((in_ECX == 0) || (in_ECX < 2)) || (in_ECX != 2)) {
    for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      iVar4 = get_control_image_index(param_1,iVar7);
      bVar9 = 1;
      iVar5 = iVar3;
      puVar1 = get_control_y(param_2,iVar4,DVar6);
      iVar5 = iVar5 + (int)puVar1;
      iVar4 = iVar2;
      puVar1 = get_control_x(param_2,extraout_EDX,iVar2);
      DVar6 = iVar4 + (int)puVar1;
      set_mem_image(iVar5,extraout_EDX_00,bVar9);
      Sleep(in_EBX);
    }
  }
  else {
    while (iVar8 = iVar8 + -1, -1 < iVar8) {
      iVar5 = get_control_image_index(param_1,iVar8);
      bVar9 = 1;
      iVar7 = iVar3;
      puVar1 = get_control_y(param_2,iVar5,DVar6);
      iVar7 = iVar7 + (int)puVar1;
      iVar5 = iVar2;
      puVar1 = get_control_x(param_2,extraout_EDX_01,iVar2);
      DVar6 = iVar5 + (int)puVar1;
      set_mem_image(iVar7,extraout_EDX_02,bVar9);
      Sleep(in_EBX);
    }
  }
  return;
}


