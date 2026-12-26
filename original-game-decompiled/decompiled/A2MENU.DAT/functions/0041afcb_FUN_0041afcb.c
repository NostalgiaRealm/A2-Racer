
/* ==== FUN_0041afcb @ 0041afcb ==== 
 * signature: undefined __watcall FUN_0041afcb(undefined4 param_1)
 * body: 0041afcb-0041afd0
 */

void __watcall FUN_0041afcb(undefined4 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int in_ECX;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined8 *in_EBX;
  undefined4 *unaff_ESI;
  byte bVar3;
  
  iVar1 = get_control_image_index(*unaff_ESI,0);
  bVar3 = 1;
  puVar2 = get_control_y(in_EBX,iVar1,in_EBX);
  in_ECX = in_ECX + (int)puVar2;
  get_control_x(in_EBX,extraout_EDX,in_EBX);
  set_mem_image(in_ECX,extraout_EDX_00,bVar3);
  FUN_0041afd8();
  return;
}


