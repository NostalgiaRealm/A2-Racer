
/* ==== FUN_0041b4b3 @ 0041b4b3 ==== 
 * signature: undefined __watcall FUN_0041b4b3(undefined4 param_1)
 * body: 0041b4b3-0041b4b9
 */

void __watcall FUN_0041b4b3(undefined4 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined8 *in_EBX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  int in_stack_00000004;
  byte bVar3;
  
  iVar1 = get_control_image_index(*unaff_ESI,unaff_EDI * 2);
  bVar3 = 1;
  puVar2 = get_control_y(in_EBX,iVar1,in_EBX);
  in_stack_00000004 = in_stack_00000004 + (int)puVar2;
  get_control_x(in_EBX,extraout_EDX,unaff_retaddr);
  set_mem_image(in_stack_00000004,extraout_EDX_00,bVar3);
  show_mouse();
  return;
}


