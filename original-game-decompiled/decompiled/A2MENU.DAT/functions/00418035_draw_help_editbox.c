
/* ==== draw_help_editbox @ 00418035 ==== 
 * signature: undefined __watcall draw_help_editbox(undefined4 param_1)
 * body: 00418035-00418072
 */

void __watcall draw_help_editbox(int param_1)

{
  int *piVar1;
  int extraout_EDX;
  int *extraout_EDX_00;
  undefined4 in_EBX;
  
  get_control_index(*(undefined8 **)(param_1 + 0x18),param_1,in_EBX);
  piVar1 = (int *)get_control_pointer(*(undefined8 **)(extraout_EDX + 0x18),extraout_EDX,in_EBX);
  blt_scr_2_scr(extraout_EDX_00[1],0,*extraout_EDX_00 + *piVar1,extraout_EDX_00[1] + piVar1[1]);
  return;
}


