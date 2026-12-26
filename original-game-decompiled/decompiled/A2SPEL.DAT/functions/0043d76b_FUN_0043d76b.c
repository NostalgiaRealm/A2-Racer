
/* ==== FUN_0043d76b @ 0043d76b ==== 
 * signature: undefined __watcall FUN_0043d76b(undefined4 param_1)
 * body: 0043d76b-0043d79c
 */

void __watcall FUN_0043d76b(undefined4 param_1)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined8 *in_EBX;
  undefined4 unaff_retaddr;
  int in_stack_00000004;
  byte bVar2;
  
  bVar2 = 1;
  puVar1 = get_control_y(in_EBX,param_1,in_EBX);
  in_stack_00000004 = in_stack_00000004 + (int)puVar1;
  get_control_x(in_EBX,extraout_EDX,unaff_retaddr);
  set_mem_image(in_stack_00000004,extraout_EDX_00,bVar2);
  show_mouse();
  return;
}


