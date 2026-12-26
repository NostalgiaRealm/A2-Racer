
/* ==== mdc_display_huidige_stand @ 0040956e ==== 
 * signature: undefined8 __watcall mdc_display_huidige_stand(undefined8 * __return_storage_ptr__, undefined4 param_1, int param_2)
 * body: 0040956e-004096a7
 */

undefined8 * __watcall
mdc_display_huidige_stand(undefined8 *__return_storage_ptr__,int param_1,int param_2)

{
  undefined8 *__return_storage_ptr___00;
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int local_18;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    uVar5 = 0xafaff;
    uVar7 = 0xa0fff;
  }
  else {
    uVar5 = 0;
    uVar7 = 0;
  }
  __return_storage_ptr___00 = (undefined8 *)((int)__return_storage_ptr__ + 0x2c);
  pbVar6 = (byte *)(param_1 + 0x9b);
  xvga_select_font((longlong *)0x2,0,param_2);
  iVar3 = 0;
  local_18 = extraout_EDX;
  do {
    uVar4 = uVar5;
    if ((&DAT_00437f38)[iVar3] != '\0') {
      uVar4 = uVar7;
    }
    xvga_set_font_colors(2,uVar4);
    local_18 = local_18 + 1;
    win_print_xy(__return_storage_ptr___00,extraout_EDX_00,local_18,iVar3,1,
                 (int)__return_storage_ptr___00,pbVar6);
    win_print_xy((undefined8 *)((int)__return_storage_ptr__ + 0x52),
                 *(undefined4 *)(&DAT_00437f34 + iVar3),local_18,iVar3,1,
                 (int)__return_storage_ptr__ + 0x52,pbVar6);
    piVar1 = (int *)(&DAT_00437f30 + iVar3);
    iVar3 = iVar3 + 9;
    puVar2 = win_print_xy((undefined8 *)(*piVar1 / 0xe10),(int)__return_storage_ptr__ + 0x1e4,
                          local_18,iVar3,1,(int)__return_storage_ptr__ + 0x1e4,pbVar6);
    pbVar6 = pbVar6 + 0x19;
  } while (local_18 < 6);
  return puVar2;
}


