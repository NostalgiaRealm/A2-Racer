
/* ==== FUN_0041b417 @ 0041b417 ==== 
 * signature: undefined __watcall FUN_0041b417(undefined4 param_1)
 * body: 0041b417-0041b44c
 */

void __watcall FUN_0041b417(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined8 *in_EBX;
  int *unaff_ESI;
  uint unaff_EDI;
  undefined4 unaff_retaddr;
  int in_stack_00000004;
  byte bVar4;
  
  uVar1 = *(int *)(DAT_00438490 + *unaff_ESI * 0xc) / 2 - 1;
  if (unaff_EDI == uVar1) {
    uVar1 = unaff_EDI ^ uVar1;
  }
  else {
    uVar1 = unaff_EDI + 1;
  }
  set_togglebutton_togglestate();
  iVar2 = get_control_image_index(*unaff_ESI,uVar1 * 2 + 1);
  bVar4 = 1;
  puVar3 = get_control_y(in_EBX,iVar2,in_EBX);
  in_stack_00000004 = in_stack_00000004 + (int)puVar3;
  get_control_x(in_EBX,extraout_EDX,unaff_retaddr);
  set_mem_image(in_stack_00000004,extraout_EDX_00,bVar4);
  show_mouse();
  return;
}


