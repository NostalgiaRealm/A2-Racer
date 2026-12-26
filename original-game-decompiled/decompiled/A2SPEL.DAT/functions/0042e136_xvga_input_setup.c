
/* ==== xvga_input_setup @ 0042e136 ==== 
 * signature: undefined __watcall xvga_input_setup(undefined4 param_1, uint param_2)
 * body: 0042e136-0042e1cb
 */

void __watcall xvga_input_setup(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined8 uVar3;
  
  if (DAT_00480d9c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if (((uint)param_1 & 2) != 0) {
    uVar3 = (**(code **)(*DAT_00480d94 + 0x40))(DAT_00480d94,DAT_00475f48,0);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX;
      plVar1 = dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX,(uint)param_1,pbVar2);
    }
  }
  if (((uint)param_1 & 1) != 0) {
    uVar3 = (**(code **)(*DAT_00480d98 + 0x40))(DAT_00480d98,DAT_00475f48,0);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX_00;
      plVar1 = dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_00,(uint)param_1,pbVar2);
    }
  }
  return;
}


