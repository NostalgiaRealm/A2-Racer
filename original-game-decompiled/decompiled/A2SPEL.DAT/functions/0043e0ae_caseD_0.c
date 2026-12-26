
/* ==== switchD_0043e127::caseD_0 @ 0043e0ae ==== 
 * signature: undefined __watcall caseD_0(undefined4 param_1, undefined4 param_2)
 * body: 0043e0ae-0043e0bd
 */

void __watcall switchD_0043e127::caseD_0(undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 in_EBX;
  undefined8 *unaff_ESI;
  
  puVar1 = get_old_control_state(unaff_ESI,param_2,in_EBX);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_0043dfe5();
    return;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_ESI,0);
}


