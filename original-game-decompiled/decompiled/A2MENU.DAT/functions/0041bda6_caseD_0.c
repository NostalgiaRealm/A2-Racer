
/* ==== switchD_0041be1f::caseD_0 @ 0041bda6 ==== 
 * signature: undefined __watcall caseD_0(undefined4 param_1, undefined4 param_2)
 * body: 0041bda6-0041bdb5
 */

void __watcall switchD_0041be1f::caseD_0(undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 in_EBX;
  undefined8 *unaff_ESI;
  
  puVar1 = get_old_control_state(unaff_ESI,param_2,in_EBX);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_0041bcdd();
    return;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_ESI,0);
}


